void
FUN_00101100(tFUN_00101100 * pThis)
{
    float fTmp;

    pThis->fX = pThis->fY * 0.70710678118654752440;
    pThis->fY = pThis->fZ * 0.70710678118654752440;
    pThis->fZ = pThis->fW * 0.70710678118654752440;
    pThis->fW = pThis->fU * 0.70710678118654752440;
    pThis->fU = pThis->fV * 0.70710678118654752440;
    pThis->fV = pThis->fT * 0.70710678118654752440;
    fTmp = pThis->fS * 0.70710678118654752440;
    pThis->fS = 0.00000000000000000000;
    pThis->fT = fTmp;
}
