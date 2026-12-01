static void func0(const OPJ_INT32* pSrc, OPJ_UINT16* pDst,
                         OPJ_SIZE_T length, OPJ_FLOAT64 mul)
{
    OPJ_SIZE_T i;
    OPJ_INT32 val;
    for (i = 0; i < length; ++i) {
        val = (OPJ_INT32)(pSrc[i] * mul);
        val /= 65536;
        pDst[i] = (OPJ_UINT16)val;
        if (pDst[i] > 32767) {
            pDst[i] = 32767;
        }
        if (pDst[i] < -32768) {
            pDst[i] = -32768;
        }
    }
}
