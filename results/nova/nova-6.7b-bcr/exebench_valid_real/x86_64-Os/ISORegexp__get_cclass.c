static int func0(const char *z, int i, int *pnWidth, int *pnStart, int *pnEnd, int *pnFlags){
  int nWidth = 0;
  int nStart = 0;
  int nEnd = 0;
  int nFlags = 0;
  int c;

  if( z[i]=='^' ){
    nFlags = 1;
    i++;
  }
  c = z[i];
  if( c=='%' ){
    nWidth = 2;
    nStart = 1;
    nEnd = 1;
    c = z[i+1];
    if( c=='d' ){
      nWidth = 1;
    }else if( c=='p' ){
      nWidth = 6;
    }else if( c=='t' ){
      nWidth = 9;
    }else if( c=='c' ){
      nWidth = 4;
    }
  }else if( c=='[' ){
    nStart = 2;
    nEnd = 1;
    i++;
    while( z[i] && z[i]!=']' ){
      i++;
    }
    nEnd = i-1;
    if( z[i]==']' ){
      nWidth = nEnd-nStart+1;
      i--;
    }
  }
  *pnWidth = nWidth;
  *pnStart = nStart;
  *pnEnd = nEnd;
  *pnFlags = nFlags;
  return i;
}
