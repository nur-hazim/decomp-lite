int
FUN_001010f9(pval *pv, val *v)
{
        pv->u = v->u;
        pv->i = v->i & ~(0x8000000000000000ull);
        return 1;
}
