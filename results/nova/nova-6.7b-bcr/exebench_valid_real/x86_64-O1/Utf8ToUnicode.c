static int func0(const char *zIn, int *pVal, int *pnVal, size_t nIn){
  int i;
  int c = zIn[0];
  int eMode = 0;

  if( (c & 0xF8)==0xF0 ){
    eMode = 2;
  }else if( (c & 0xF0)==0xE0 ){
    eMode = 3;
  }else if( (c & 0xE0)==0xC0 ){
    eMode = 4;
  }else if( (c & 0x80)==0x00 ){
    eMode = 1;
  }else{
    return 1;
  }

  if( nIn<eMode ) return 2;
  for(i=1; i<eMode; i++){
    if( (zIn[i] & 0xC0)!=0x80 ) return 2;
  }

  *pnVal = eMode;
  *pVal = (c & 0x7F);
  for(i=1; i<eMode; i++){
    *pVal = (*pVal << 6) | (zIn[i] & 0x3F);
  }

  return 0;
}
