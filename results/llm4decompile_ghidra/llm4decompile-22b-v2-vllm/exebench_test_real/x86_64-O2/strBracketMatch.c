void FUN_00101160(
  char *lpsz,
  int *aStart,
  int *pnStart,
  int *pnEnd,
  int nMax
){
  int nParen=0;
  int nStartChar=-1;
  int nEndChar=-1;
  int nChar=0;
  int nFound=0;
  char cQuote='\0';
  while( *lpsz ){
    if( cQuote ){
      if( *lpsz==cQuote ){
        if( *(lpsz-1)!='\\' ) cQuote='\0';
      }
    }
    else switch( *lpsz ){
      case '(':
        nParen++;
        if( nParen==1 ) goto store_start;
        break;
      case ')':
        nParen--;
        if( nParen==0 ) goto store_end;
        break;
      case '\'':
      case '"':
        cQuote = *lpsz;
        break;
      case ',':
        if( nParen==1 ) goto store_start;
        break;
      store_start:
        if( aStart && (nMax<0 || nFound>=nMax) ) break;
        aStart[nFound++] = nChar;
        break;
      store_end:
        if( aStart && (nMax<0 || nFound<nMax) ) aStart[nFound++] = nChar;
        if( pnStart ) *pnStart = nFound-1;
        if( pnEnd ) *pnEnd = nChar;
        goto done;
    }
    lpsz++;
    nChar++;
  }
  if( pnStart ) *pnStart = -1;
  if( pnEnd ) *pnEnd = -1;
  done:
  ;
}
