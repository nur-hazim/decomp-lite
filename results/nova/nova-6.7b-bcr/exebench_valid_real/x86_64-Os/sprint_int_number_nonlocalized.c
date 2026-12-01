static int func0(char *zBuf, int n, int iValue, int bForceSign){
  int i, j, neg;
  if( iValue<0 ){
    if( iValue<=-10 ) bForceSign = 1;
    neg = 1;
    iValue = -iValue;
  }else{
    if( iValue>=10 ) bForceSign = 1;
    neg = 0;
  }
  if( bForceSign ){
    if( neg ) zBuf[0] = '-';
    else      zBuf[0] = '+';
  }
  i = (neg? 1 : 0);
  j = 10;
  do{
    int d = iValue % j;
    iValue /= j;
    if( iValue || bForceSign ){
      zBuf[i++] = (char)('0' + d);
    }
  }while( iValue );
  zBuf[i] = 0;
  return i;
}
