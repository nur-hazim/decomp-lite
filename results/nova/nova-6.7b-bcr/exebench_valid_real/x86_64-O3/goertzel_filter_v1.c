static void func0(
    opj_mqc_t *mqc, OPJ_UINT32 a, OPJ_INT32 b)
{
    OPJ_UINT32 c;
    c = (OPJ_UINT32)(((OPJ_INT32)mqc->c - (OPJ_INT32)mqc->a) >> 7);
    mqc->c = (OPJ_UINT32)(((OPJ_INT32)a * (OPJ_INT32)b + (OPJ_INT32)c) >> 14)
             + (OPJ_UINT32)((OPJ_INT32)mqc->c & 0x000000000000001F);
}
