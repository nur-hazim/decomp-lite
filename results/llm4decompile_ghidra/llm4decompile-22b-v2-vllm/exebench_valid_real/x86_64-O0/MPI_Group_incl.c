int FUN_001010f9(uint32_t uiParam1, int iParam2, uint32_t uiParam3, int *piParam4)
{
    if (iParam2 > 0) {
        *piParam4 = 0;
    } else {
        *piParam4 = uiParam1;
    }
    return 0;
}
