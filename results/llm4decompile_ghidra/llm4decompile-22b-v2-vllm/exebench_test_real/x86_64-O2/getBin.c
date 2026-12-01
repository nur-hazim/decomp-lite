void
FUN_00101160 (uint32_t dwArg04, char *pArg08)
{
  int i;
  uint32_t dwLoc04_00101174;

  dwLoc04_00101174 = 0x10;
  pArg08[5] = 0;
  for (i = 0; i < 5; i++)
    {
      pArg08[i] = (dwArg04 & dwLoc04_00101174) ? '1' : '0';
      dwLoc04_00101174 >>= 1;
    }
}
