void
FUN_00101100(int * pnMin, int * pnMax, int nCnt, int * pnVal)
{
    *pnMax = *pnMin = pnVal[0];
    for (int i = 0; i < nCnt; i++)
    {
        if (*pnMax > pnVal[i])
            *pnMax = pnVal[i];
        if (*pnMin < pnVal[i])
            *pnMin = pnVal[i];
    }
}
