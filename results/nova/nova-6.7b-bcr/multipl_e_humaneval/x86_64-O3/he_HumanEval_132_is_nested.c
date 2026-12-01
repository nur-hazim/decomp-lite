static int func0(const char *z){
  int i;
  if( z==0 ) return 0;
  for(i=0; z[i]; i++){
    if( z[i]=='[' ){
      for(i++; z[i] && z[i]!=']'; i++){}
      if( z[i]==']' ) return 1;
    }
  }
  return 0;
}
