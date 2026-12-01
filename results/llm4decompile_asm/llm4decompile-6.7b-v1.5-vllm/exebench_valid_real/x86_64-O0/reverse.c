void sub_10f9(char *s)
{
 int i, j;
 int c;

 for (i = 0; s[i] != '\0'; i++)
  ;

 for (j = 0, i--; j < i; j++, i--)
 {
  c = s[j];
  s[j] = s[i];
  s[i] = c;
 }
}
