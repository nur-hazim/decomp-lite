static int func0(const unsigned char *z, sqlite_int64 *pVal){
  sqlite_uint64 uVal = 0;
  int i, c;

  c = z[0];
  if( c>=0x80 ){
    if( c>=0xc2 ){
      if( c>=0xfd ) return 1;
      c -= 0xc2;
    }else{
      c -= 0x80;
    }
    if( c>=0x40 ){
      if( c==0x4e || c==0x4f ){
        if( z[1]<0x80 ) return 1;
        uVal = (c-0x40)<<12;
        uVal |= (z[1]&0x3f)<<6;
        i = 2;
      }else{
        if( z[1]<0x80 ) return 1;
        uVal = (c-0x40)<<6;
        uVal |= (z[1]&0x3f);
        i = 2;
      }
    }else{
      if( z[1]<0x80 ) return 1;
      uVal = (c&0x1f)<<18;
      uVal |= (z[1]&0x3f)<<12;
      i = 2;
    }
  }else{
    i = 1;
  }

  if( z[i]>=0x80 ){
    if( z[i]>=0xc2 ){
      if( z[i]>=0xfd ) return 1;
      c = 0x9f;
    }else{
      c = 0x7f;
    }
    if( z[i]>c ) return 1;
    uVal |= (z[i]&0x3f)<<6;
    i++;
  }

  if( z[i]>=0x80 ){
    if( z[i]>=0xc2 ){
      if( z[i]>=0xfd ) return 1;
      c = 0x9f;
    }else{
      c = 0x7f;
    }
    if( z[i]>c ) return 1;
    uVal |= (z[i]&0x3f);
    i++;
  }

  if( pVal ) *pVal = (sqlite_int64)uVal;
  return i;
}
