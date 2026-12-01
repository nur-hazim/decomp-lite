void FUN_00101180(double *array,int *n,int *fn)
{
 int i,j,k,l;
 int index[*n];
 l=0;
 for(i=0;i<*n;i++)
 {
  for(j=0;j<l;j++)
  {
   if(i==index[j])
   {
    i++;
    j=-1;
   }
  }
  for(k=i+1;k<*n;k++)
  {
   for(j=0;j<l;j++)
   {
    if(k==index[j])
    {
     k++;
     j=-1;
    }
   }
   if((array[i]-array[k])==0||(array[i]-array[k])<0)
   {
    index[l]=k;
    l++;
    *fn=*fn-1;
   }
  }
 }
}
