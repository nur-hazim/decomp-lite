void FUN_00101160(double *A, int *colA, int *rowA, double *B, int *colB, int *rowB, int i, int j, double *val, int *flag)
{







 double temp = 0;
 int m = rowA[i];
 int n = rowA[i+1]-1;
 int k = rowB[j]-1;
 int p = rowB[j+1]-1;
 while(m < n && k < p)
 {
  if(colA[m] == colB[k])
  {
   temp += A[m]*B[k];
   m++;
   k++;
   *flag = 1;
  }
  else if(colA[m] < colB[k])
  {
   m++;
  }
  else
  {
   k++;
  }
 }
 *val = temp;
}
