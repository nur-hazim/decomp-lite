int sub_10f9(char *a, int *b)
{
  char *c;
  int d;
  c=a;
  *b=0;
  while(*c!='\0')
  {
    if(*c<'0' || *c>'9')
    {
      if(*c=='-')
      {
        *b=-*b;
        return 1;
      }
      else return 0;
    }
    d=*b;
    *b=d*10+*c-'0';
    c++;
  }
  return 1;
}
