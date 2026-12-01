#include "CColLine.h"

CColLine::CColLine(const CVector& start, const CVector& end)
    : m_vecStart(start), m_fPad1(0.0f), m_vecEnd(end), m_fPad2(0.0f) {}

void CColLine::Set(const CVector& start, const CVector& end) {
    m_vecStart = start;
    m_vecEnd = end;
}
