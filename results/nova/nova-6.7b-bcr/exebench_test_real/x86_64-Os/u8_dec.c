static void func0(const char *z, int *pIdx){
  int c = z[--(*pIdx)];
  if( (c&0xC0)==0x80 ){
    c = z[--(*pIdx)];
    if( (c&0xC0)==0x80 ){
      c = z[--(*pIdx)];
      if( (c&0xC0)==0x80 ){
        *pIdx -= 4;
      }
    }
  }
}
