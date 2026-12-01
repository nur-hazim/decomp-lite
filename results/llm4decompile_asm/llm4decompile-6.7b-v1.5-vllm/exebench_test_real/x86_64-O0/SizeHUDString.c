void sub_10f9(char *s, int *a, int *b)
{
 int i, j, k;

 i = 1;
 j = 0;
 k = 0;
 while (*s != '\0') {
  if (*s == '\n') {
   i++;
   k = 0;
  } else {
   k++;
   if (k > j)
    j = k;
  }
  s++;
 }
 *a = j * 8;
 *b = i * 8;
}
