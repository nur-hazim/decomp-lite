void sub_10f9(float *matrix, int size)
{
 int i, j;

 switch (size) {
 case 13:
  sub_10f9(matrix + 0, 13);
  sub_10f9(matrix + 13, 13);
  sub_10f9(matrix + 26, 13);
  sub_10f9(matrix + 39, 13);
  sub_10f9(matrix + 52, 13);
  sub_10f9(matrix + 65, 13);
  sub_10f9(matrix + 78, 13);
  sub_10f9(matrix + 91, 13);
  break;
 case 16:
  sub_10f9(matrix + 0, 16);
  sub_10f9(matrix + 16, 16);
  sub_10f9(matrix + 32, 16);
  sub_10f9(matrix + 48, 16);
  sub_10f9(matrix + 64, 16);
  sub_10f9(matrix + 80, 16);
  sub_10f9(matrix + 96, 16);
  sub_10f9(matrix + 112, 16);
  break;
 }

 for (i = 0; i < 16; i++) {
  for (j = 0; j < 16; j++) {
   matrix[i * 16 + j] += matrix[j * 16 + i];
   matrix[i * 16 + j] -= matrix[j * 16 + i];
  }
 }
}
