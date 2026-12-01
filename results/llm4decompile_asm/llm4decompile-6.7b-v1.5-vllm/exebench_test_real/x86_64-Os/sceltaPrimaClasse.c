int sub_112c(int *a, unsigned int n)
{
 int i;

 for (i = 0; i < n; i++) {
  if (a[i] == 0) {
   a[i] = 1;
   return i + 1;
  }
 }
 return 0;
}
