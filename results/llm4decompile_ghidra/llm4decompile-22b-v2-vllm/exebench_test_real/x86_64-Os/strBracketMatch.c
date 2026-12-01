void FUN_0010112c(
  char *lpsz, int *aCommas, int *pnCommas, int *pnLastComma, int nMaxCommas)
{
  int i, j, nParens;
  char cQuote;

  for (i=j=nParens=0, cQuote='\0'; lpsz[i]!='\0'; i++)
  {
    if (cQuote)
    {
      if (lpsz[i]==cQuote && lpsz[i-1]!='\\')
        cQuote = '\0';
      continue;
    }
    switch (lpsz[i])
    {
      case '(':
        nParens++;
      case ',':
        if (nParens==1 && aCommas && (nMaxCommas<0 || j<nMaxCommas))
          aCommas[j++] = i;
        break;
      case ')':
        if (--nParens==0)
        {
          if (aCommas && (nMaxCommas<0 || j<nMaxCommas))
            aCommas[j++] = i;
          if (pnCommas)
            *pnCommas = j-1;
          if (pnLastComma)
            *pnLastComma = i;
          return;
        }
        break;
      case '\'':
      case '"':
        cQuote = lpsz[i];
        break;
    }
  }
  if (pnCommas)
    *pnCommas = -1;
  if (pnLastComma)
    *pnLastComma = -1;
}
