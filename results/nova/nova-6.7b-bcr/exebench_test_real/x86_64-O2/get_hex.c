static int func0(const char *zNum, int incr, int *pValue, int *pType){
  int c = 0;
  *pValue = 0;
  *pType = 0;
  while( c<8 && zNum[c]>='0' && zNum[c]<='9' ){
    *pValue = (*pValue)*16 + (zNum[c] - '0');
    c++;
  }
  if( c<8 ){
    if( zNum[c]>='A' && zNum[c]<='F' ){
      *pValue = (*pValue)*16 + (zNum[c] - 'A') + 10;
    }else if( zNum[c]>='a' && zNum[c]<='f' ){
      *pValue = (*pValue)*16 + (zNum[c] - 'a') + 10;
    }else{
      *pType = (zNum[c] - '0') + incr;
    }
    c++;
  }
  if( c<8 ) return 1;
  return 0;
}
