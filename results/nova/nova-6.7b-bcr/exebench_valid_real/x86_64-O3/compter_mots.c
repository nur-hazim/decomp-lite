static int func0(const char *z, sqlite_int64 *pRes){
  const char *z1;
  sqlite_uint64 cnt = 0;
  sqlite_uint64 res = 0;
  int rc = 0;

  z1 = z + (zFunc0(z)-1);
  while( z1>z && *z1==''){ z1--; }
  while( *z1==''){
    z1--;
    cnt++;
  }
  if( *z1==0 ){
    *pRes = 0;
    return 0;
  }
  while( *z1!=0 ){
    if( *z1!='"' && *z1!='\'' ){
      if( (cnt&1)!=0 ){
        if( res<cnt ){
          res = cnt;
          rc++;
        }
        cnt = 0;
      }
      while( *z1!=''){ z1++; }
    }else{
      cnt = 0;
      z1++;
      while( *z1!=0 && *z1!='"' && *z1!='\'' ){
        cnt++;
        z1++;
      }
      if( *z1!=0 ){
        if( res<cnt ){
          res = cnt;
          rc++;
        }
        cnt = 0;
        z1++;
      }
    }
  }
  *pRes = res;
  return rc;
}
