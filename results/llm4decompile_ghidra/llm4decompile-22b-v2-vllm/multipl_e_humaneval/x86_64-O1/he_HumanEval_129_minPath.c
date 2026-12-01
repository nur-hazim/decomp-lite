double *FUN_00101139(long **A,int n,long m)
{
 int i,j,k,l,ii,jj;
 int delta[4][2];
 double *B;
 long min,dummy;

 ii=-1;
 jj=-1;
 for(i=0;i<n;i++)
  for(j=0;j<n;j++)
   if(A[i][j]==1)
   {
    ii=i;
    jj=j;
    break;
   }
 if(ii==-1)
 {
  printf("ERROR: No path exists!\n");
  exit(1);
 }

 delta[0][0]=-1;
 delta[0][1]=0;
 delta[1][0]=1;
 delta[1][1]=0;
 delta[2][0]=0;
 delta[2][1]=-1;
 delta[3][0]=0;
 delta[3][1]=1;

 min=-1;
 for(k=0;k<4;k++)
 {
  i=ii+delta[k][0];
  j=jj+delta[k][1];
  if(i>=0 && i<n && j>=0 && j<n)
  {
   if(min==-1 || min>A[i][j])
    min=A[i][j];
  }
 }

 B=(double *)malloc(m*sizeof(double));
 if(B==NULL)
  return NULL;

 for(l=0;l<m;l++)
 {
  if(l%2==0)
   B[l]=1;
  else
   B[l]=min;
 }

 return B;
}
