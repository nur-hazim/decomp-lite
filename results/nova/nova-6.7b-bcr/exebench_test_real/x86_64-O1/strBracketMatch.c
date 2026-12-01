static void func0(const char *zIn, int *pnCol, int *pnRow, int *pnColOut, int nMax){
  int nRow = 0;
  int nCol = 0;
  int nState = 0;
  int i;
  char c;

  for(i=0; (c = zIn[i])!=0; i++){
    switch( c ){
      case '\\':
        if( nState==1 ){
          nState--;
          continue;
        }
        break;
      case 'n':
        if( nState==1 ){
          nState--;
          if( nRow<nMax ){
            pnRow[nRow] = nCol;
            nRow++;
          }
          continue;
        }
        break;
      case '^':
        if( nState==1 ){
          nState--;
          if( nRow<nMax ){
            pnRow[nRow] = nCol;
            nRow++;
          }
          continue;
        }
        break;
      case '$':
        if( nState==1 ){
          nState--;
          if( nCol<nMax ){
            pnCol[nCol] = nRow;
            nCol++;
          }
          continue;
        }
        break;
      case '&':
        if( nState==1 ){
          nState--;
          if( nCol<nMax ){
            pnCol[nCol] = nRow;
            nCol++;
          }
          continue;
        }
        break;
    }
    nState++;
  }
  if( pnCol ){
    if( nCol<nMax ){
      pnCol[nCol] = nRow;
    }else{
      pnCol[0] = -1;
    }
  }
  if( pnRow ){
    if( nRow<nMax ){
      pnRow[nRow] = nCol;
    }else{
      pnRow[0] = -1;
    }
  }
}
