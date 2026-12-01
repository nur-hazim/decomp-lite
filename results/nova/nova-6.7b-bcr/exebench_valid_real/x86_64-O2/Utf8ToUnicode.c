static int func0(const char *zIn, int *pVal, int *pnVal, size_t nIn){
  int nRet = 0;
  int c = zIn[0];
  if( (c & 0xf8)==0xf0 ){
    if( nIn<4 ) return 2;
    if( (zIn[1] & 0xc0)!=0x80
     || (zIn[2] & 0xc0)!=0x80
     || (zIn[3] & 0xc0)!=0x80
    ){
      return 2;
    }
    *pnVal = 4;
    *pVal = (c & 0x03) << 6;
    *pVal |= (zIn[1] & 0x3f) << 0;
    *pVal |= (zIn[2] & 0x3f) << 6;
    *pVal |= (zIn[3] & 0x3f) << 12;
    nRet = 4;
  }else if( (c & 0xf0)==0xe0 ){
    if( nIn<3 ) return 2;
    if( (zIn[1] & 0xc0)!=0x80 || (zIn[2] & 0xc0)!=0x80 ){
      return 2;
    }
    *pnVal = 3;
    *pVal = (c & 0x1f) << 6;
    *pVal |= (zIn[1] & 0x3f) << 0;
    *pVal |= (zIn[2] & 0x3f) << 12;
    nRet = 3;
  }else if( (c & 0xe0)==0xc0 ){
    if( nIn<2 ) return 2;
    if( (zIn[1] & 0xc0)!=0x80 ){
      return 2;
    }
    *pnVal = 2;
    *pVal = (c & 0x1f) << 6;
    *pVal |= (zIn[1] & 0x3f) << 0;
    nRet = 2;
  }else if( c>=0x80 ){
    *pnVal = 1;
    *pVal = c;
    nRet = 1;
  }
  return nRet;
}
