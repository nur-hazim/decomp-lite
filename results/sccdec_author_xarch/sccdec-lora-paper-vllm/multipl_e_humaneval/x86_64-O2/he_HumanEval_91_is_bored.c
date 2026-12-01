 Assistant(char *str)
{
  long i,j;
  char c;
  if (str==NULL) return(0);
  for (i=0; (c=str[i])!='\0'; i++)
    if (c==' ' || c=='\t' || c=='\n' || c=='\r') break;
  for (j=0; (c=str[i])!='\0'; i++)
    if (c=='.' || c=='?' || c=='!') break;
  return(j);
}
