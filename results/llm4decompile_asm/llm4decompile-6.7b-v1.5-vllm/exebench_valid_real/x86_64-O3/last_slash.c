int sub_1160(char *s, int *a, int *b)
{
 int i, j;

 for (i = 0, j = 0; s[i] != '\0'; i++) {
  if (s[i] == '/') {
   j++;
  }
 }
 *a = j;
 *b = i;
 return i;
}
