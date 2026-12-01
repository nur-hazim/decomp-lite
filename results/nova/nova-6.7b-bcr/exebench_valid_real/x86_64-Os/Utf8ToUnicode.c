static int func0(const char *zIn, int *pnOut, int *pnLen, size_t nMax){
  int c1, c2, c3, c4;
  int nRet = 0;
  c1 = zIn[0] & 0xFF;
  if( (c1 & 0xF8)==0xF0 ){
    nRet = 2;
    if( nMax<nRet+1 ) return 1;
    c2 = zIn[1] & 0xFF;
    if( (c2 & 0xC0)!=0x80 ) return 0;
    c3 = zIn[2] & 0xFF;
    if( (c3 & 0xC0)!=0x80 ) return 0;
    c4 = zIn[3] & 0xFF;
    if( (c4 & 0xC0)!=0x80 ) return 0;
    *pnLen = (c1 & 0x0F)<<6;
    *pnOut = *pnOut | (c2 & 0x3F);
    *pnOut = *pnOut << 6;
    *pnOut = *pnOut | (c3 & 0x3F);
    *pnOut = *pnOut << 6;
    *pnOut = *pnOut | (c4 & 0x3F);
  }else if( (c1 & 0xF0)==0xE0 ){
    nRet = 3;
    if( nMax<nRet+1 ) return 1;
    c2 = zIn[1] & 0xFF;
    if( (c2 & 0xC0)!=0x80 ) return 0;
    c3 = zIn[2] & 0xFF;
    if( (c3 & 0xC0)!=0x80 ) return 0;
    *pnLen = 3;
    *pnOut = *pnOut | (c1 & 0x1F);
    *pnOut = *pnOut << 6;
    *pnOut = *pnOut | (c2 & 0x3F);
    *pnOut = *pnOut << 6;
    *pnOut = *pnOut | (c3 & 0x3F);
  }else if( (c1 & 0xE0)==0xC0 ){
    nRet = 2;
    if( nMax<nRet+1 ) return 1;
    c2 = zIn[1] & 0xFF;
    if( (c2 & 0xC0)!=0x80 ) return 0;
    *pnLen = 2;
    *pnOut = *pnOut | (c1 & 0x1F);
    *pnOut = *pnOut << 6;
    *pnOut = *pnOut | (c2 & 0x3F);
  }else if( c1<0x80 ){
    nRet = 1;
    *pnLen = 1;
    *pnOut = c1;
  }
  return nRet;
}
