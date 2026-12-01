static int func0(const char *z, sqlite3_int64 *p){
  sqlite3_uint64 u = 0;
  int cnt = 0;
  while( (z[0]==''|| z[0]=='\t') && z[0] ) z++;
  while( z[0]==''|| z[0]=='\t' ) z++;
  while( z[0] ){
    if( z[0]!='"' && z[0]!='\'' ){
      u = u*10 + (z[0] - '0');
      cnt++;
    }
    z++;
  }
  if( u>0x7fffffffffffffff ){
    u = 0x7fffffffffffffff;
    cnt = 1;
  }
  *p = (sqlite3_int64) u;
  return cnt;
}
