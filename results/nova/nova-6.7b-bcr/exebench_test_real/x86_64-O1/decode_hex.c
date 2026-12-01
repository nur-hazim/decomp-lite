static int func0(const char *zNum, int incr, int *pType){
  int c = 0;
  int i;
                    
  const char *pow63 = "922337203685477580";
  for(i=0; c==0 && i<incr; i++){
    char x = zNum[i];
    if( x>='0' && x<='9' ){
      x -= '0';
    }else if( x>='A' && x<='F' ){
      x = x - 'A' + 10;
    }else if( x>='a' && x<='f' ){
      x = x - 'a' + 10;
    }else{
      c = 2;
      break;
    }
    if( (pow63[i] - '0')<x ){
      c = 1;
    }else if( (pow63[i] - '0')==x ){
      c = 0;
    }
  }
  if( c==0 ) c = 1;
  if( pType ) *pType = c;
  return c==1;
}
