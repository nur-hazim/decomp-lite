static int func0(const char *zSql, size_t nSql, int *pnToken){
  u8 c;
  if( nSql==0 || zSql[0]==0 ){
    if( pnToken ) *pnToken = 0;
    return -1;
  }
  c = zSql[0];
  if( c<0x80 ){
    if( pnToken ) *pnToken = 1;
    return c & 0x7F;
  }
  if( (c&0xE0)==0xC0 ){
    if( pnToken ) *pnToken = 2;
    if( nSql<2 || zSql[1]==0 ) return -1;
    return ((c & 0x1F)<<6) | (zSql[1] & 0x3F);
  }
  if( (c&0xF0)==0xE0 ){
    if( pnToken ) *pnToken = 3;
    if( nSql<3 || zSql[1]==0 || zSql[2]==0 ) return -1;
    return ((c & 0x0F)<<12) 
        | ((zSql[1] & 0x3F)<<6) 
        | (zSql[2] & 0x3F);
  }
  if( (c&0xF8)==0xF0 ){
    if( pnToken ) *pnToken = 4;
    if( nSql<4 || zSql[1]==0 || zSql[2]==0 || zSql[3]==0 ) return -1;
    return ((c & 0x07)<<18) 
        | ((zSql[1] & 0x3F)<<12) 
        | ((zSql[2] & 0x3F)<<6) 
        | (zSql[3] & 0x3F);
  }
  if( pnToken ) *pnToken = 0;
  return -1;
}
