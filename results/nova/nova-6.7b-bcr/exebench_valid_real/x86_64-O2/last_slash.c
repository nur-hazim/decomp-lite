static int func0(const char *z, int *pnLine, int *pnChar){
  int nLine = 0;
  int nChar = 0;
  int n = 0;
  while( z[n] ){
    if( z[n]=='/' && z[n+1]=='*' ){
      nLine++;
      n += 2;
    }else if( z[n]=='/' && z[n+1]=='/' ){
      nLine++;
      n += 2;
    }else{
      nChar++;
      n++;
    }
  }
  *pnLine = nLine;
  *pnChar = nChar;
  return n;
}
