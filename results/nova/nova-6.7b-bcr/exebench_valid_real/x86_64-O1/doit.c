static int func0(void *p, int i){
  i64 *pi = (i64*)p;
  if( i>*pi ){
    *pi = i;
    return 1;
  }
  return 0;
}
