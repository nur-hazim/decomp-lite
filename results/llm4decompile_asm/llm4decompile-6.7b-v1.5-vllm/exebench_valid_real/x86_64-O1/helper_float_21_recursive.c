void sub_10f9(float *matrix, int size)
{
 int i, j;

 switch(size) {
 case 13:
  sub_10f9(matrix, 13);
  sub_10f9(matrix + 0x2000, 13);
  sub_10f9(matrix + 0x4000, 13);
  sub_10f9(matrix + 0x6000, 13);
  sub_10f9(matrix + 0x8000, 13);
  sub_10f9(matrix + 0xa000, 13);
  sub_10f9(matrix + 0xc000, 13);
  sub_10f9(matrix + 0xe000, 13);
  break;
 case 16:
  sub_10f9(matrix, 16);
  sub_10f9(matrix + 0x4000, 16);
  sub_10f9(matrix + 0x8000, 16);
  sub_10f9(matrix + 0xc000, 16);
  sub_10f9(matrix + 0x10000, 16);
  sub_10f9(matrix + 0x14000, 16);
  sub_10f9(matrix + 0x18000, 16);
  sub_10f9(matrix + 0x1c000, 16);
  break;
 case 19:
  sub_10f9(matrix, 19);
  sub_10f9(matrix + 0x20000, 19);
  sub_10f9(matrix + 0x40000, 19);
  sub_10f9(matrix + 0x60000, 19);
  break;
 case 20:
  sub_10f9(matrix, 20);
  sub_10f9(matrix + 0x40000, 20);
  sub_10f9(matrix + 0x80000, 20);
  sub_10f9(matrix + 0xc0000, 20);
  break;
 }

 for(i = 0; i < 16; i++) {
  for(j = 0; j < 16; j++) {
   matrix[i * 0x20 + j] += matrix[j * 0x20 + i];
   matrix[i * 0x20 + j] -= matrix[j * 0x20 + i];
  }
 }
}
