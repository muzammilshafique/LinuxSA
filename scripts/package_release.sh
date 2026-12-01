#!/usr/bin/env bash
set -euo pipefail

if [ "$#" -lt 3 ] || [ "$#" -gt 4 ]; then
  echo "Usage: $0 <binary_path> <sdl3_lib_dir> <version> [output_dir]" >&2
  exit 1
fi

BINARY_PATH="$1"
SDL3_LIB_DIR="$2"
VERSION="$3"
OUTPUT_DIR="${4:-.}"

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
REPO_ROOT="$(cd "${SCRIPT_DIR}/.." && pwd)"

if [ ! -f "${BINARY_PATH}" ]; then
  echo "Error: compiled binary not found at ${BINARY_PATH}" >&2
  exit 1
fi

if ! compgen -G "${SDL3_LIB_DIR}/libSDL3.so.0*" >/dev/null; then
  echo "Error: libSDL3.so.0* not found in ${SDL3_LIB_DIR}" >&2
  exit 1
fi

mkdir -p "${OUTPUT_DIR}"
OUTPUT_DIR="$(cd "${OUTPUT_DIR}" && pwd)"

STAGE_ROOT="$(mktemp -d "${TMPDIR:-/tmp}/linuxsa-pkg.XXXXXX")"
trap 'rm -rf "${STAGE_ROOT}"' EXIT

GAME_DIR="${STAGE_ROOT}/GAME"
mkdir -p "${GAME_DIR}"

# 1. Copy, strip, and normalize RPATH on compiled executable inside GAME/
cp "${BINARY_PATH}" "${GAME_DIR}/LinuxSA"
strip --strip-unneeded "${GAME_DIR}/LinuxSA"
if command -v patchelf >/dev/null 2>&1; then
  patchelf --set-rpath '$ORIGIN' "${GAME_DIR}/LinuxSA"
fi
chmod 0755 "${GAME_DIR}/LinuxSA"

# 2. Bundle libSDL3.so.0* alongside LinuxSA (preserving symlinks, excluding dev .so)
cp -a "${SDL3_LIB_DIR}"/libSDL3.so.0* "${GAME_DIR}/"

# 3. Copy all default runtime configuration files into GAME/
for rt_file in "${REPO_ROOT}"/runtime/*; do
  [ -f "${rt_file}" ] || continue
  cp "${rt_file}" "${GAME_DIR}/"
done

# 4. Include GAME/ setup documentation and license inside GAME/
cp "${REPO_ROOT}/GAME/README.md" "${GAME_DIR}/README.md"
cp "${REPO_ROOT}/docs/asset-setup.md" "${GAME_DIR}/ASSET_SETUP.md"
cp "${REPO_ROOT}/LICENSE" "${GAME_DIR}/LICENSE"

# 5. Verify RPATH, bundled SDL3 resolution, and required runtime files
echo "==> Verifying RPATH on GAME/LinuxSA"
RPATH_LINE="$(readelf -d "${GAME_DIR}/LinuxSA" | grep -E "RPATH|RUNPATH" || true)"
echo "${RPATH_LINE}"
if ! echo "${RPATH_LINE}" | grep -F '[$ORIGIN]' >/dev/null; then
  echo "Error: GAME/LinuxSA RPATH/RUNPATH must be strictly [\$ORIGIN] (got: ${RPATH_LINE})" >&2
  exit 1
fi

echo "==> Verifying dynamic library resolution without LD_LIBRARY_PATH"
LDD_OUT="$(env -u LD_LIBRARY_PATH ldd "${GAME_DIR}/LinuxSA")"
echo "${LDD_OUT}"
if echo "${LDD_OUT}" | grep -q "not found"; then
  echo "Error: unresolved shared libraries in GAME/LinuxSA" >&2
  exit 1
fi
if ! echo "${LDD_OUT}" | grep -F "libSDL3.so.0 => ${GAME_DIR}/libSDL3.so.0" >/dev/null; then
  echo "Error: libSDL3.so.0 did not resolve to bundled ${GAME_DIR}/libSDL3.so.0" >&2
  exit 1
fi

for req in LinuxSA libSDL3.so.0 settings.conf controls.txt Adjustable.cfg assetfile.txt README.md ASSET_SETUP.md LICENSE; do
  if [ ! -e "${GAME_DIR}/${req}" ]; then
    echo "Error: required file missing from GAME/: ${req}" >&2
    exit 1
  fi
done

ARCHIVE_NAME="LinuxSA-${VERSION}-linux-x86_64.tar.gz"
ARCHIVE_PATH="${OUTPUT_DIR}/${ARCHIVE_NAME}"
CHECKSUM_PATH="${ARCHIVE_PATH}.sha256"

tar -C "${STAGE_ROOT}" -czf "${ARCHIVE_PATH}" GAME
(cd "${OUTPUT_DIR}" && sha256sum "${ARCHIVE_NAME}" > "${ARCHIVE_NAME}.sha256")

echo "==> Packaged archive contents:"
tar -tzvf "${ARCHIVE_PATH}"
echo "==> Created ${ARCHIVE_PATH} and ${CHECKSUM_PATH}"
