struct dbl_range
FUN_001010f9(double *array,size_t size)
{
  struct dbl_range res;
  res.min=0;
  res.max=0;
  res.delta=-1;
  for(size_t i=0;i<size;i++)
    for(size_t j=i+1;j<size;j++)
      {
 double act_delta=fabs(array[i]-array[j]);
 if(res.delta<0||act_delta<res.delta)
   {
     res.delta=act_delta;
     if(array[i]<array[j])
       {
  res.min=array[i];
  res.max=array[j];
       }
     else
       {
  res.min=array[j];
  res.max=array[i];
       }
   }
      }
  return(res);
}
