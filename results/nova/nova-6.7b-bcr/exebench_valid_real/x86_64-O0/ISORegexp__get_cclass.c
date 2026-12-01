static int func0(const char *zSql, int nSql, int *pnToken, int *pnStart, int *pnEnd, int *pbIn){
  while( zSql[nSql]=='^' ){
    nSql++;
    *pbIn = 1;
  }
  *pbIn = 0;
  while( zSql[nSql] ){
    switch( zSql[nSql] ){
      case'':
        nSql++;
        break;
      case '%':
        *pnToken = 2;
        break;
      case '_':
        *pnToken = 1;
        break;
      case '[':
        *pnToken = 4;
        break;
      case 'c':
        *pnToken = 5;
        break;
      case 'C':
        *pnToken = 6;
        break;
      case 'd':
        *pnToken = 7;
        break;
      case 'D':
        *pnToken = 9;
        break;
      default:
        *pnToken = zSql[nSql] - 'A' + 1;
        break;
    }
    *pnStart = nSql;
    *pnEnd = nSql;
    nSql++;
    if( zSql[nSql]==']' ){
      *pnEnd = nSql-1;
      nSql++;
      return 8;
    }
  }
  *pnToken = 1;
  *pnStart = 0;
  *pnEnd = nSql;
  return 3;
}
