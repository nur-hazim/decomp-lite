static int func0(char *zNum, int nNum){
  int i, j;
  int bDot = 0;

  i = nNum;
  if( zNum==0 || nNum<0 ) return 0;
  if( nNum<3 ){ zNum[nNum] = 0; return 1; }
  i = nNum - 3;
  while( zNum[i] && i && i<nNum-3 ){
    if( bDot ){
      bDot = 0;
    }else if( zNum[i]>='0' ){
      zNum[i]++;
      break;
    }else{
      zNum[i] = '0';
    }
    i--;
  }
  i = nNum - 3;
  while( zNum[i] && i ){ i--; }
  if( zNum[i]==0 && i==0 ){
    zNum[nNum] = 0;
    zNum[i] = '.';
    zNum[i-1] = '.';
    if( bDot==0 ) zNum[i-2] = '.';
  }
  return 1;
}
