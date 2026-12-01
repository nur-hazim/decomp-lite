static void func0(const OPJ_INT32* pSrc, OPJ_INT32* pDst,
                         OPJ_SIZE_T length, OPJ_FLOAT64 mul)
{
    OPJ_SIZE_T i;
    OPJ_INT64 tmp;
    for (i = 0; i < length; ++i) {
        tmp = (OPJ_INT64)pSrc[i] * mul;
        tmp = tmp / 100 + pDst[i];

        if (tmp < -32768) {
            tmp = -32768;
        }
        if (tmp > 32767) {
            tmp = 32767;
        }
        pDst[i] = (OPJ_INT32)tmp;
    }
}
