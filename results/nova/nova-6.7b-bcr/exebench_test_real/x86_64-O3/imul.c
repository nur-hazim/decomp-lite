static void func0(WCHAR *pBase, DWORD *pLen)
{
    WCHAR c = pBase[*pLen - 1];
    pBase[*pLen - 1] *= pBase[*pLen - 2];
    pBase[*pLen - 2] = c;
    (*pLen)--;
}
