static void func0(const char *zIn, int *pnOut){
  int n = 0;
  int c;
  while( (c = *(zIn++))!=0 ){
    if( c>='A' ){
      c &= 0x0f;
    }else{
      c &= 0x07;
    }
    n += c * (26 * 26 * 26);
  }
  *pnOut = n;
}
