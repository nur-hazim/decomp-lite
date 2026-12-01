void
FUN_0010112c(char transA,int m,int n,float *A,int lda,float *b,int incb,float *c,int ldc)
{
 int i,j;
 float temp;

 if(transA!='n'&&transA!='t')
  return;

 if(m==lda)
 {
  m=n;
  n=lda;
 }

 if(transA=='n')
 {
  for(j=0;j<n;j++)
  {
   temp=0.0;
   for(i=0;i<m;i++)
    temp+=A[j*lda+i]*b[i*incb];
   c[j*ldc]=temp;
  }
 }
 else
 {
  for(j=0;j<n;j++)
  {
   temp=0.0;
   for(i=0;i<m;i++)
    temp+=A[i*lda+j]*b[i*incb];
   c[j*ldc]=temp;
  }
 }
}
