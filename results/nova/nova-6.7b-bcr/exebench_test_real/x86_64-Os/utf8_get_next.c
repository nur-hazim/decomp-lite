static int func0(const unsigned char *z, i64 *pVal){
  i64 v = 0;
  int i, c;
  for(i=0; (c = z[i])>=0 && i<8; i++){
    v = (v<<7) + (v<<1) + c;
    if( c>=0x80 && c<=0xbf && i<3 ){
      if( pVal ) *pVal = -v;
      return 1;
    }
  }
  if( c>=0x80 && c<=0xbf && i<4 ){
    v = (v<<7) + (v<<1) + c;
    if( c>=0x80 && c<=0xbf && i<3 ){
      if( pVal ) *pVal = -v;
      return 1;
    }
  }
  if( c>=0x80 && c<=0xbf && i<5 ){
    v = (v<<7) + (v<<1) + c;
    if( c>=0x80 && c<=0xbf && i<4 ){
      v = (v<<7) + (v<<1) + z[1];
      if( z[1]>=0x80 && z[1]<=0xbf && i<5 ){
        v = (v<<7) + (v<<1) + z[2];
        if( z[2]>=0x80 && z[2]<=0xbf && i<6 ){
          v = (v<<7) + (v<<1) + z[3];
          if( z[3]>=0x80 && z[3]<=0xbf ){
            if( pVal ) *pVal = -v;
            return 4;
          }
        }
      }
    }
  }
  if( pVal ) *pVal = v;
  return 2;
}
