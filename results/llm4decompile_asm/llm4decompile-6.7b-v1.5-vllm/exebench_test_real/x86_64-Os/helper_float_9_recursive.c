void sub_10f9(float *matrix, int n, float *vector)
{
 int i, j;

 if (n == 6) {
  for (i = 0; i < 6; i++) {
   for (j = 0; j < 6; j++) {
    matrix[i * 6 + j] -= vector[i * 6 + j];
   }
  }
 } else if (n == 9) {
  for (i = 0; i < 6; i++) {
   sub_10f9(matrix + i * 6, 6, vector);
  }
 }
}
