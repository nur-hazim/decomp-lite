static int func0(const char *p, const char *end, sqlite_int64 *v){
  sqlite_uint64 x = 0, y = 0;
  while( p<end && (p[0] & 0x80)==0 ) p++;
  if( p==end ) return 0;
  while( p<end ){
    x = (x<<7) + (p[0] & 0x7f);
    y++;
    if( x>=0x8000000000000000LL ) return 0;
    p++;
  }
  *v = (sqlite_int64)(x | (y<<63));
  return y;
}
