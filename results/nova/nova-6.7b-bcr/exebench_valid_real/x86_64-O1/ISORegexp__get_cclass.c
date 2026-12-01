static int func0(const char *zStr, int nStr, int *pnToken, int *pnStart, int *pnEnd, int *pnType){
  int tokenType = 0;
  int i;
  for(i=0; zStr[i]!='^'; i++){
    if( zStr[i]=='%' ){
      tokenType++;
    }
  }
  *pnToken = tokenType;
  i++;
  if( zStr[i]=='%' ){
    i++;
    *pnToken += 2;
  }
  switch( zStr[i] ){
    case 'C': case 'c': *pnStart = 2; break;
    case 'D': case 'd': *pnStart = 4; break;
    case 'F': case 'f': *pnStart = 5; break;
    case 'G': case 'g': *pnStart = 6; break;
    case 'H': case 'h': *pnStart = 7; break;
    case 'I': case 'i': *pnStart = 9; break;
    default: return 1;
  }
  i++;
  *pnStart += 1;
  *pnEnd = *pnStart;
  for(i++; zStr[i]!=0 && zStr[i]!=']'; i++){}
  *pnEnd = i-1;
  *pnType = *pnEnd - *pnStart + 1;
  return 8;
}
