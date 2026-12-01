void sub_10f9(char *s)
{
 int i, j;

 for (i = 0; s[i]; i++);
 for (j = 0; j < i; j++, i--)
 {
  char c = s[j];
  s[j] = s[i - 1];
  s[i - 1] = c;
 }
}
