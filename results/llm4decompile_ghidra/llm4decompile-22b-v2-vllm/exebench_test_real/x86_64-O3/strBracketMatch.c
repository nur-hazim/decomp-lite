void FUN_00101160(
  char *lpsz,
  int *aStart,
  int *pnStart,
  int *pnEnd,
  int nStopAt
)
{
  int nParenDepth = 0;
  int nQuoteChar = 0;
  int nTokenStart = 0;
  int nTokenEnd = 0;
  int nTokenDepth = 0;

  while ( *lpsz )
  {
    switch ( *lpsz )
    {
      case '\'':
      case '"':
        if ( nQuoteChar == 0 )
          nQuoteChar = *lpsz;
        else if ( nQuoteChar == *lpsz && *(lpsz-1) != '\\' )
          nQuoteChar = 0;
        break;

      case '(':
        if ( nQuoteChar == 0 )
        {
          nParenDepth++;
          if ( nParenDepth == 1 )
          {
            if ( nStopAt < 0 || nTokenDepth >= nStopAt )
              aStart[nTokenDepth++] = nTokenStart;
            else
              nTokenDepth++;
          }
        }
        break;

      case ')':
        if ( nQuoteChar == 0 )
        {
          nParenDepth--;
          if ( nParenDepth == 0 )
          {
            if ( nStopAt < 0 || nTokenDepth < nStopAt )
              aStart[nTokenDepth++] = nTokenStart;
            if ( pnStart )
              *pnStart = nTokenDepth-1;
            if ( pnEnd )
              *pnEnd = nTokenEnd;
            return;
          }
        }
        break;

      case ',':
        if ( nQuoteChar == 0 && nParenDepth == 1 )
        {
          if ( nStopAt < 0 || nTokenDepth >= nStopAt )
            aStart[nTokenDepth++] = nTokenStart;
          else
            nTokenDepth++;
        }
        break;

      default:
        break;
    }

    lpsz++;
    nTokenEnd++;

    if ( *lpsz == 0 )
    {
      if ( pnStart )
        *pnStart = -1;
      if ( pnEnd )
        *pnEnd = -1;
      return;
    }
  }
}
