static int func0(const char *zIn, sqlite3_int64 *pOut){
  sqlite3_int64 v = 0;
  int i;
  unsigned char c;
  int rc = 1;

  c = zIn[0];
  if( c>=0x80 ){
    if( c>=0xc2 ){
      if( c>=0xfd ){
        if( c>=0xff ){
          if( c>=0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff ){
            rc = -1;
          }else{
            rc = 4;
          }
        }else{
          rc = -1;
        }
      }else{
        rc = 3;
      }
    }else{
      rc = -1;
    }
  }else{
    rc = 1;
  }

  for(i=0; i<rc; i++){
    v = (v<<6) | (zIn[i]&0x3f);
  }
  if( rc<=0 ){
    if( pOut ) *pOut = v;
    return rc;
  }

  c = zIn[rc];
  if( c>=0x80 ){
    if( c>=0xc2 ){
      if( c>=0xfd ){
        if( c>=0xff ){
          if( c>=0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff+0xff ){
            rc = -1;
          }else{
            rc = 4;
          }
        }else{
          rc = -1;
        }
      }else{
        rc = 3;
      }
    }else{
      rc = -1;
    }
  }else{
    rc = 1;
  }

  for(i=0; i<rc; i++){
    v = (v<<6) | (zIn[rc+i]&0x3f);
  }
  if( pOut ) *pOut = v;
  return rc;
}
