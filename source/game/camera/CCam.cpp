#include "CCam.h"

// Forward declaration of CHID::GetInputType()
namespace CHID {
    int GetInputType();
}

bool CCam::Using3rdPersonMouseCam() {
    // Mode 4 is follow ped mode, input type 2 is mouse
    if (m_nMode == 4) {
        return true;
    }
    return false;
}

