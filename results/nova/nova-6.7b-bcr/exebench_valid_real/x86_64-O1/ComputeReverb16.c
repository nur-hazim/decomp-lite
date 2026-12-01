static void func0(const OPJ_INT32* pSrc, OPJ_INT32* pDst,
                         OPJ_SIZE_T length, OPJ_FLOAT64 mul)
{
    OPJ_SIZE_T i;
    for (i = 0; i < length; ++i) {
        OPJ_INT32 val = (OPJ_INT32)(pSrc[i] * mul);
        pDst[i] = val;
        if (val < -32768) {
            pDst[i] = -32768;
        }
        if (val > 32767) {
            pDst[i] = 32767;
        }
    }
}
