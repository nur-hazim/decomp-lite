static int func0(char *zStem, size_t *pn){
  int n;
  char *z;
  size_t nRet;

  z = zStem + fts5PorterGobbleVC(zStem);
  n = 0;
  nRet = 0;

  while( z[0]==''){ z--; }
  for(zStem=z; zStem[0] && zStem[0]!=' '; zStem++){
    if( zStem[0]=='"' || zStem[0]=='\'' ){
      n = (zStem[0]=='"')?!n : n;
    }else if( zStem[0]==''&& n==0 ){
      if( nRet<(size_t)(zStem-z) ){
        nRet = (size_t)(zStem-z);
        nRet++;
      }
      while( zStem[0]==''){ zStem++; }
      z = zStem--;
    }else{
      nRet++;
    }
  }

  if( nRet<(size_t)(zStem-z) ){
    nRet = (size_t)(zStem-z);
  }

  *pn = nRet;
  return n;
}
