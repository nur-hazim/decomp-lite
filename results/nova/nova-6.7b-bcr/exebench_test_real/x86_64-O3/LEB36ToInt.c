static void func0(const char *zIn, int *pnOut){
  int n = 0;
  int i;
  for(i=0; zIn[i]; i++){
    int x = zIn[i] & 0x1f;
    if( zIn[i]>='A' ) x -= 9;
    n = n*64 + x;
  }
  *pnOut = n;
}
