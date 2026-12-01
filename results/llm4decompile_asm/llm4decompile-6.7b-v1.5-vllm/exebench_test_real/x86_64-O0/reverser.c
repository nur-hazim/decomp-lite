char *sub_116e(char *s)
{
 unsigned int i, len;
 char c;

 for (i = 0; s[i] != '\0'; i++)
  ;
 len = i;

 for (i = 0; i < len / 2; i++) {
  c = s[i];
  s[i] = s[len - i - 1];
  s[len - i - 1] = c;
 }

 return s;
}
