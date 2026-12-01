int
FUN_0010116e(int *ptr, int val, int i, int *j)
{
 int k;
 if (ptr == (int *)0 || val == -1)
  return -1;
 if (j)
  k = *j;
 else
  k = 0;
 if (ptr[k] < 0) {
  i -= ptr[k];
  k++;
 }
 while (ptr[k] > val) {
  i--;
  k--;
  if (ptr[k] < 0) {
   i += ptr[k];
   k--;
  }
 }
 do {
  i++;
  k++;
  if (ptr[k] < 0) {
   i -= ptr[k];
   k++;
  }
 } while (ptr[k] <= val);
 if (j)
  *j = k;
 return i;
}
