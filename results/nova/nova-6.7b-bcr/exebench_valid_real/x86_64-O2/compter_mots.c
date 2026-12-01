static int func0(const char *z, sqlite_int64 *pRes){
  sqlite_uint64 res = 0;
  int i;

  z += skipSpaces(z);
  for(i=0; *z=='0'; i++, z=skipSpaces(z)){}

  while( *z ){
    if( *z!='"' && *z!='\'' ) break;
    int quote = *z;
    sqlite_uint64 n = 0;
    int j;
    for(j=0; *z && *z!=''&& *z!=quote; j++, z++){
      if( j==19 ){
        res = 0;
        break;
      }
      n = n*10 + (*z - '0');
    }
    if( j>18 || n>=0x8000000000000000LL ){
      res = 0;
      break;
    }
    res = n;
  }
  *pRes = (sqlite_int64)res;
  return i;
}
