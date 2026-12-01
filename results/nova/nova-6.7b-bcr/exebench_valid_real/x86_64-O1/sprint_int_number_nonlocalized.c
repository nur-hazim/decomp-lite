static int func0(char *zBuf, int n, int iValue, int bShowSign){
  int i, j, k;
  int bShowZero = 0;
  if( iValue<0 ){
    if( bShowSign ){
      zBuf[0] = '-';
      iValue = -iValue;
      bShowZero = 1;
    }
  }else if( iValue>0 ){
    if( bShowSign ){
      zBuf[0] = '+';
      bShowZero = 1;
    }
  }
  if( bShowZero ){
    zBuf[1] = '0';
    i = 1;
  }else{
    i = 0;
  }
  j = 1000000000;
  while( j>1 ){
    if( iValue/j!=0 || bShowZero ){
      bShowZero = 1;
      k = iValue / j;
      iValue -= k*j;
      j /= 10;
      zBuf[++i] = (char)('0' + k);
    }else{
      j /= 10;
    }
  }
  zBuf[++i] = '\0';
  return i;
}
