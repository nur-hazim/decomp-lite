void toPolar(char *s){
  int i=0;
  int j=0;
  char *polar="POLARpolar";
  char *cenit="CENITcenit";
  while(s[i]!='\0'){
    j=0;
    while(cenit[j]!='\0'){
      if(s[i]==cenit[j]){
        s[i]=polar[j];
        break;
      }
      j++;
    }
    i++;
  }
}
