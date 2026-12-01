double FUN_00101290(char *names[],size_t n,double values[],size_t m)
{
  double *vals=NULL,*res=NULL;
  char *ops=NULL;
  int i,j,k,l,p,q,r;
  if(m<1)return 0;
  vals=malloc(m*sizeof(double));
  ops=malloc(m*sizeof(char *));
  if(vals==NULL||ops==NULL)
  {
    if(vals!=NULL)free(vals);
    if(ops!=NULL)free(ops);
    return 0;
  }
  vals[0]=values[0];
  for(i=0,j=0,k=-1;i<n;i++)
  {
    p=FUN_00101159(names[i]);
    q=strcmp(names[i],"**");
    r=values[i+1];
    while(k>=0)
    {
      l=FUN_00101159(ops[k]);
      if(p>l||(p==l&&q))
      {
        vals[j-1]=FUN_001011db(vals[j-1],vals[j],ops[k]);
        j--;
        k--;
      }
      else break;
    }
    k++;
    ops[k]=names[i];
    j++;
    vals[j]=r;
  }
  while(k>=0)
  {
    vals[j-1]=FUN_001011db(vals[j-1],vals[j],ops[k]);
    j--;
    k--;
  }
  res=vals[0];
  free(vals);
  free(ops);
  return res;
}
