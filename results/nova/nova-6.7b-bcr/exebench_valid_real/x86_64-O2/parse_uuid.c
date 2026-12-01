static int func0(const char *zNum, i64 *pValue){
  i64 v = 0;
  int i, c;
  *pValue = 0;
  for(i=0; (c = zNum[i]) && c!=' '; i++){
    if( c>='0' && c<='9' ){
      c -= '0';
    }else if( c>='a' && c<='f' ){
      c -= 'a' - 10;
    }else if( c>='A' && c<='F' ){
      c -= 'A' - 10;
    }else{
      return 0;
    }
    if( i>=32 ) return 0;
    v = v*16 + c;
    *pValue = (*pValue) * 16 + c;
  }
  return i==32 || i==0;
}
