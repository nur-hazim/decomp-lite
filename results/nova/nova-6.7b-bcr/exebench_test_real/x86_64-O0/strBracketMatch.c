static void func0(const char *zSql, int *pnToken, int *pnStart, int *pnEnd, int nMax){
  int iToken = 0;
  int iStart = 0;
  int i = 0;
  char prev = 0;

  while( zSql[i] ){
    if( prev==0 ){
      if( zSql[i]=='(' ){
        iToken++;
        if( iToken==1 && pnToken ){
          if( nMax<0 || iStart<nMax ){
            pnToken[iStart++] = i;
          }
        }
      }
    }
    if( zSql[i]=='\'' || zSql[i]=='"' ){
      prev = 0;
    }else if( zSql[i]=='(' ){
      prev = zSql[i];
    }else if( zSql[i]==')' ){
      iToken--;
      if( iToken==0 && pnToken ){
        if( nMax<0 || iStart<nMax ){
          pnToken[iStart++] = i+1;
        }
      }
    }else if( zSql[i]==',' && iToken==1 && pnToken ){
      if( nMax<0 || iStart<nMax ){
        pnToken[iStart++] = i+1;
      }
    }
    prev = zSql[i];
    i++;
  }
  if( pnStart ){ *pnStart = iStart-1; }
  if( pnEnd ){ *pnEnd = i; }
}
