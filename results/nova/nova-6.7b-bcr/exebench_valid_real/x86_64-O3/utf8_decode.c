static int func0(const char *zSql, int *pnToken){
  int tokenType;
  int ret = 0;
  int iToken = *pnToken;
  while(1){
    tokenType = zSql[iToken];
    if( tokenType<0 ){
      ret = (tokenType&0xFF) + ((ret<<8)&0xFF00);
      iToken++;
      break;
    }else if( (tokenType&0xE0)==0xC0 ){
      ret = (tokenType&0x1F) + ((ret<<6)&0xFFC0);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<12)&0xFF8000);
      iToken++;
      break;
    }else if( (tokenType&0xF0)==0xE0 ){
      ret = (tokenType&0x0F) + ((ret<<4)&0xFFF0);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<6)&0xFFC0);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<12)&0xFF8000);
      iToken++;
      break;
    }else if( (tokenType&0xF8)==0xF0 ){
      ret = (tokenType&0x07) + ((ret<<3)&0xFF8);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<6)&0xFFC0);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<12)&0xFF8000);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<18)&0xFF000000);
      iToken++;
      break;
    }else if( (tokenType&0xFC)==0xF8 ){
      ret = (tokenType&0x03) + ((ret<<2)&0xFFC);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<6)&0xFFC0);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<12)&0xFF8000);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<18)&0xFF000000);
      iToken++;
      ret += (zSql[iToken]&0x3F) + ((ret<<24)&0xFF00000000);
      iToken++;
      break;
    }else{
      ret = '?';
      iToken++;
      break;
    }
  }
  *pnToken = iToken;
  return ret;
}
