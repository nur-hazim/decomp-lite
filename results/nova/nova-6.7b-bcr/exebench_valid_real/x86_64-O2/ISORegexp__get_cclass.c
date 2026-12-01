static int func0(const char *zSql, int nSql, int *pnToken, int *pnStart, int *pnEnd, int *pbInString){
  int tokenType;
  int n = 0;
  int i;

  if( zSql[nSql+n]!='^' ){
    *pbInString = 0;
    n++;
  }else{
    *pbInString = 1;
    n++;
  }

  tokenType = zSql[nSql+n];
  n++;

  if( tokenType=='%' ){
    *pnToken = 2;
    return 3;
  }
  if( tokenType=='_' ){
    *pnToken = 1;
    return 3;
  }
  if( tokenType==''){
    *pnToken = 1;
    return 3;
  }

  *pnStart = n;
  for(i=0; zSql[nSql+n+i] && zSql[nSql+n+i]!=']'; i++){}
  *pnEnd = n+i;
  *pnToken = *pnEnd - *pnStart + 1;
  return 8;
}
