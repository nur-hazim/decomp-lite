static void func0(const char *zIn, int *pnRow, int *pnCol, int *pnRowStart, int *pnColStart){
  int nRow = 0;
  int nCol = 0;
  int nRowStart = -1;
  int nColStart = -1;
  int nCell = 0;
  int i;
  char c;
  for(i=0; (c = zIn[i])!=0; i++){
    switch( c ){
      case '$':
        nCell++;
        break;
      case '!':
        if( nCell==1 ){
          nRowStart = nRow;
          nColStart = nCol;
        }
        nCell++;
        break;
      case '\\':
        i++;
        break;
      case '[':
        nRow++;
        nCol = 0;
        break;
      case ']':
        nCol = 0;
        break;
      default:
        nCol++;
        break;
    }
  }
  if( pnRow ){
    if( nRowStart>=0 && nRowStart<nRow ){
      *pnRow = nRow - nRowStart;
    }else{
      *pnRow = nRow;
    }
  }
  if( pnCol ){
    if( nColStart>=0 && nColStart<nCol ){
      *pnCol = nCol - nColStart;
    }else{
      *pnCol = nCol;
    }
  }
  if( pnRowStart ) *pnRowStart = nRowStart;
  if( pnColStart ) *pnColStart = nColStart;
}
