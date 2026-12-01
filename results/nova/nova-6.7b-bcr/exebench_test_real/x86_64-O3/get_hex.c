static int func0(const char *zNum, int incr, int *pValue, int *pType){
  int c = 0;
  *pValue = 0;
  *pType = 0;
  while( (zNum[c]>='0' && zNum[c]<='9') ||
         (zNum[c]>='a' && zNum[c]<='f') ||
         (zNum[c]>='A' && zNum[c]<='F') ){
    *pValue = (*pValue)*16 + (zNum[c]>='0'?
         (zNum[c]>='a'? (zNum[c]-'A')+10 : (zNum[c]-'0')) :
         (zNum[c]>='a'? (zNum[c]-'a')+10 : (zNum[c]-'0')));
    c += incr;
  }
  *pType = (c>7? 8 : (c>5? 4 : (c>3? 2 : (c>1? 1 : 0))));
  return c<incr;
}
