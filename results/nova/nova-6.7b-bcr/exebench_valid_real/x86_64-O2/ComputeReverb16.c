static void func0(const OPJ_INT32* pSrc, OPJ_UINT16* pDst,
                         OPJ_SIZE_T length, OPJ_FLOAT64 mul)
{
    OPJ_SIZE_T i;
    OPJ_INT64 tmp;
    for (i = 0; i < length; ++i) {
        tmp = (OPJ_INT64)pSrc[i] * mul;
        tmp = tmp / 65536 + (tmp % 65536 > 0);
        if (tmp > 32767) {
            tmp = 32767;
        }
        if (tmp < -32768) {
            tmp = -32768;
        }
        pDst[i] = (OPJ_UINT16)tmp;
    }
}
