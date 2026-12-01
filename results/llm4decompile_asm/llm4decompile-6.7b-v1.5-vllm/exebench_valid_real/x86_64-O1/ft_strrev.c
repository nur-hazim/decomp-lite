void sub_10f9(char *s)
{
 int i, j;

 for (i = 0; s[i]; i++);
 for (j = 0; j < i / 2; j++)
 {
  char c = s[i - j - 1];
  s[i - j - 1] = s[j];
  s[j] = c;
 }
}
