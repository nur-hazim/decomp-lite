bool sub_10f9(char *s)
{
 int i;
 size_t j;

 if (s == NULL)
  return true;
 i = 0;
 for (j = 0; s[j]; j++) {
  if (s[j] == '(')
   i++;
  else if (s[j] == ')') {
   i--;
   if (i < 0)
    return false;
  }
 }
 return i == 0;
}
