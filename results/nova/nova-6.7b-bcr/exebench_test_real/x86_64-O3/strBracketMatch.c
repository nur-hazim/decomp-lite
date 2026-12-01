static void func0(const char *zPattern, int *pnToken, int *pnStart, int *pnEnd, int nToken){
  int tokenType = 0;
  int nField = 0;
  int iStart = -1;
  int iEnd = -1;
  int i = 0;

  while( zPattern[i] ){
    if( tokenType==0 ){
      switch( zPattern[i] ){
        case '%': tokenType = '%'; break;
        case '_': tokenType = '_'; break;
        case '\\': tokenType = '\\'; break;
        default:
          if( nField==nToken ){
            if( pnStart ) *pnStart = i;
            if( pnEnd ) *pnEnd = i;
            if( pnToken ) pnToken[nField] = i;
            nField++;
          }
          iStart = i;
          iEnd = i;
          i++;
          tokenType = 0;
          continue;
      }
    }else{
      switch( zPattern[i] ){
        case '%':
          if( tokenType!='%' ) tokenType = 0;
          break;
        case '_':
          if( tokenType!='_' ) tokenType = 0;
          break;
        case '\\':
          if( tokenType!='\\' ) tokenType = 0;
          break;
        default:
          tokenType = 0;
          break;
      }
    }
    i++;
    iEnd = i;
  }
  if( pnStart ) *pnStart = iStart;
  if( pnEnd ) *pnEnd = iEnd;
}
