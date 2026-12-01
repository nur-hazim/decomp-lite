int sub_116e(float *x, int n, float a)
{
 int i = 0;
 int j = 0;
 int l = 0;
 int k = 0;
 int flag = 0;

 l = 0;
 i = n + 1;
 if (n == 1) {
  flag = 1;
 } else if (x[1] > x[0]) {
  flag = 1;
  x--;
 }
 while (i - l > 1) {
  j = (i + l) >> 1;
  if ((x[j] <= a && flag == 1) || (x[j] >= a && flag == 0)) {
   l = j;
  } else {
   i = j;
  }
 }
 if (x[1] == a) {
  k = 1;
 } else if (x[n] == a) {
  k = n - 1;
 } else {
  k = l;
 }
 k--;
 return k;
}
