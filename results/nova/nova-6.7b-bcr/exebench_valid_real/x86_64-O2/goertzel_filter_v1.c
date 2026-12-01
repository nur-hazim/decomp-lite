static void func0(
    opj_mqc_t *mqc, OPJ_UINT32 a, OPJ_INT32 b)
{
    OPJ_UINT32 c;
    c = (OPJ_UINT32)(((OPJ_INT32)mqc->c - (OPJ_INT32)mqc->a) >> 7);
    mqc->c = (OPJ_UINT32)(((OPJ_INT32)a * (OPJ_INT32)c + (OPJ_INT32)b) >> 14)
             + c;
    mqc->a = (OPJ_UINT32)(((OPJ_INT32)a * (OPJ_INT32)mqc->c + (OPJ_INT32)b) >>
                          16);
}
