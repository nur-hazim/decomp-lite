void
FUN_0010112c (char * pszBitString, int iBitValue)
{
  int i;
  int j = 1;
  for (i = 7; i >= 0; i--)
    {
      pszBitString[i] = (iBitValue & j) ? '1' : '0';
      j = j << 1;
    }
  pszBitString[8] = ' ';
  pszBitString[9] = '\0';
}
