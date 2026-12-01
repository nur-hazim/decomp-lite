void FUN_001010f9(double *ref,int *nref,double *eval,int *neval,double *result)
{
  int i,j,rank;
  *result = 0.0;
  for(i=0;i<*neval;i++)
  {
    rank = 0;
    for(j=0;j<*nref;j++)
    {
      if(eval[i] > ref[j]) rank--;
      if(eval[i] < ref[j]) rank++;
    }
    *result += (double)rank / (double)(*neval);
  }
  *result /= (double)(*nref);
}
