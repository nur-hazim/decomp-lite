int
FUN_00101100(pval *pv, dval *dv)
{
        pv->pv_time = dv->dv_time;
        pv->pv_uindex = dv->dv_uindex & (~(0x8000000000000000ull));
        return 1;
}
