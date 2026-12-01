static int func0(const char *zSql, int nSql, int *pnToken, int *pnStart, int *pnEnd, int *pbInString){
  int tokenType;
  int n = 0;
  int i;

  if( zSql[nSql+n]!='^' ){
    *pbInString = 0;
    n++;
  }else{
    *pbInString = 1;
    n++;
  }

  tokenType = zSql[nSql+n];
  n++;

  switch( tokenType ){
    case'':
      *pnToken = 1;
      return 3;
    case '(':
      *pnToken = 2;
      return 3;
    case ')':
      *pnToken = 3;
      return 3;
    case '=':
      *pnToken = 4;
      return 3;
    case '<':
      *pnToken = 5;
      return 3;
    case '>':
      *pnToken = 6;
      return 3;
    case 'C':
      *pnToken = 7;
      return 3;
    case 'N':
      *pnToken = 8;
      return 3;
    case 'O':
      *pnToken = 9;
      return 3;
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
      *pnToken = 10;
      *pnStart = tokenType - '0';
      n++;
      break;
    default:
      *pnToken = 1;
      *pnStart = tokenType;
      n++;
      break;
  }

  *pnEnd = n;
  for(i=n; zSql[nSql+i]!=0 && zSql[nSql+i]!=']'; i++){}
  *pnEnd = i;

  return 8;
}
