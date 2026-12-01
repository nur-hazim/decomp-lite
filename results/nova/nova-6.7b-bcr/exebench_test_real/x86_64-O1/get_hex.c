static int func0(const char *zNum, int incr, int *pVal, int *pType){
  int c;
  *pVal = 0;
  while( (c = zNum[incr])>='0' && c<='9' ){
    *pVal = *pVal*16 + (c - '0');
    incr++;
  }
  if( c>='a' && c<='f' ){
    *pVal = *pVal*16 + (c - 'a' + 10);
    incr++;
  }
  if( c>='A' && c<='F' ){
    *pVal = *pVal*16 + (c - 'A' + 10);
    incr++;
  }
  *pType = (c>='0' && c<='9')? INTEGER : TEXT;
  *pVal -= incr;
  while( incr<=(int)strlen(zNum) ){
    *pType = 8;
    incr++;
  }
  return (incr>(int)strlen(zNum));
}
