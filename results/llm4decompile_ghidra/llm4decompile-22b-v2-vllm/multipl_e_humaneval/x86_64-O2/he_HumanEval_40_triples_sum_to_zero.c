bool FUN_00101160(long long *a,size_t n)
{
  size_t i,j,k;
  bool ret=false;
  long long *b;
  if(n<3) return false;
  if((b=malloc(n*sizeof(long long)))==NULL) return false;
  b=__memcpy_chk(b,a,n*sizeof(long long),n*sizeof(long long));
  for(i=0;i<n-1;i++)
    for(j=i+1;j<n;j++)
      if(b[i]>b[j])
        do{long long t=b[i];b[i]=b[j];b[j]=t;}while(0);
  for(i=0;i<n-2;i++)
    for(j=i+1;j<n-1;j++)
      for(k=n-1;k>j;k--)
        if(b[i]+b[j]+b[k]==0)
          goto RET;
  goto END;
RET:
  ret=true;
END:
  free(b);
  return ret;
}
