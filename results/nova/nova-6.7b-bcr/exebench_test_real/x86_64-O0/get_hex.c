static int func0(const char *zNum, int incr, int *pValue, int *pType){
  int c = 0;
  int i = 0;
  int ret = 0;

  i = incr;
  ret = 0;
  *pValue = 0;
  while( 1 ){
    if( zNum[i]>='0' && zNum[i]<='9' ){
      *pValue = (*pValue)*16 + (zNum[i] - '0');
    }else if( zNum[i]>='A' && zNum[i]<='F' ){
      *pValue = (*pValue)*16 + (zNum[i] - 'A' + 10);
    }else if( zNum[i]>='a' && zNum[i]<='f' ){
      *pValue = (*pValue)*16 + (zNum[i] - 'a' + 10);
    }else{
      break;
    }
    ret = 1;
    i += incr;
  }
  *pType = i - incr;
  if( ret ){
    *pType = i - incr;
    *pType = (incr==1)? 8 : 16;
  }
  return ret;
}
