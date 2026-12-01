int sub_10f9(char *s, size_t n)
{
 int i = 1;

 while (n >= 10) {
  n /= 10;
  i++;
 }

 if (s) {
  s += i;
  do {
   *--s = (n % 10) + '0';
   n /= 10;
  } while (n);
 }

 return i;
}
