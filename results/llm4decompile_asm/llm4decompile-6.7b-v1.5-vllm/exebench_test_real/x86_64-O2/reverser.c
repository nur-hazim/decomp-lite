void sub_1160(char *s)
{
 unsigned int i = 0;
 unsigned int j = 0;

 while (s[i] != '\0')
  i++;

 i--;

 while (j < i)
 {
  char tmp = s[j];
  s[j] = s[i];
  s[i] = tmp;
  j++;
  i--;
 }
}
