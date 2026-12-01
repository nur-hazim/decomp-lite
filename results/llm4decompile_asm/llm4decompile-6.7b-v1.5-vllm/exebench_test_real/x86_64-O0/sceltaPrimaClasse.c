int sub_116e(int *a, int b)
{
 size_t i = 0;

 while (i < b) {
  if (a[i] == 0) {
   a[i] = 1;
   return i + 1;
  }
  i++;
 }
 return 0;
}
