static int func0(const char *zNum, int incr, int *pType, int *pValue){
  int c = 0;
  int i;
  *pType = c;
  for(i=0; i<8; i++){
    c = zNum[i+incr];
    if( c>='0' && c<='9' ){
      *pType = (*pType)*16 + (c-'0');
    }else if( c>='A' && c<='F' ){
      *pType = (*pType)*16 + 10 + (c-'A');
    }else if( c>='a' && c<='f' ){
      *pType = (*pType)*16 + 10 + (c-'a');
    }else{
      *pValue = i - incr;
      return (i>incr);
    }
  }
  *pValue = 8;
  return (i>incr);
}
