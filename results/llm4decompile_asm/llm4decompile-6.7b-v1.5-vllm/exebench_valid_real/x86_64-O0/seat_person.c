int sub_10f9(int arr[16][6])
{
 int i, j;
 int ret = 0;

 for (i = 0; !ret && i < 16; i++) {
  for (j = 0; !ret && j < 6; j++) {
   if (!arr[i][j]) {
    arr[i][j] = 1;
    ret = 1;
   }
  }
 }
 return ret;
}
