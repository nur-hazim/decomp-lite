char FUN_001010f9(double *array,size_t length,double epsilon)
{
  size_t i,j;
  for (i=0; i<length; i++)
    for (j=i+1; j<length; j++)
      if (fabs(array[i]-array[j]) < epsilon)
 return 1;
  return 0;
}
