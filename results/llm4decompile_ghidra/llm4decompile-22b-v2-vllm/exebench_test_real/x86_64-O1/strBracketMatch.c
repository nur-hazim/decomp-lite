void FUN_0010112e(
  char *lpsz,
  int *aCommas,
  int *pnCommas,
  int *pnLength,
  int nMaxCommas
)
{
  int nCommaCount = 0;
  int nParenDepth = 0;
  int nLength = 0;
  char cQuoteChar = 0;
  char *lpsz2 = lpsz - 1;

  while(*++lpsz2)
  {
    if( cQuoteChar )
    {
      if( *lpsz2 == cQuoteChar && *(lpsz2-1) != '\\' )
        cQuoteChar = 0;
      nLength++;
      continue;
    }
    switch(*lpsz2)
    {
      case '(':
        nParenDepth++;
        if( aCommas && nParenDepth == 1 && (nMaxCommas < 0 || nCommaCount < nMaxCommas) )
          aCommas[nCommaCount++] = nLength;
        break;
      case ')':
        nParenDepth--;
        if( !nParenDepth )
        {
          if( aCommas && (nMaxCommas < 0 || nCommaCount < nMaxCommas) )
            aCommas[nCommaCount++] = nLength;
          if( pnCommas )
            *pnCommas = nCommaCount-1;
          if( pnLength )
            *pnLength = nLength;
          return;
        }
        break;
      case '\'':
      case '"':
        cQuoteChar = *lpsz2;
        break;
      case ',':
        if( aCommas && nParenDepth == 1 && (nMaxCommas < 0 || nCommaCount < nMaxCommas) )
          aCommas[nCommaCount++] = nLength;
        break;
    }
    nLength++;
  }
  if( pnCommas )
    *pnCommas = -1;
  if( pnLength )
    *pnLength = -1;
}
