void FUN_0010114c(double *array,int *n,int *ndim)
{
  int i,j,k,l,flag,equal;
  int equal_list[*n];

  flag=-1;

  for(i=0;i<*n-1;i++)
    {
      for(j=0;j<flag;j++)
 {
   if(i==equal_list[j])
     {
       i++;
       j=-1;
     }
 }

      for(k=i+1;k<*n;k++)
 {
   for(j=0;j<flag;j++)
     {
       if(k==equal_list[j])
  {
    k++;
    j=-1;
  }
     }

   if((array[i]-array[k])==0)
     {
       flag++;
       *ndim-=1;
       equal_list[flag]=k;
     }
 }
    }
  return;
}
