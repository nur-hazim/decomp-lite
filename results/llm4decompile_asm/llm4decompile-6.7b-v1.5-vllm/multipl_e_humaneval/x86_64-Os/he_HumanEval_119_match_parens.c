char *sub_10f9(char *a1, size_t a2)
{
 char *s;
 int i;

 if (a2 < 2)
  return "(null)";

 s = a1;
 i = 0;
 while (*s) {
  if (*s == '(')
   i++;
  s++;
 }

 s = a1;
 while (i--) {
  if (*s == '(')
   i--;
  s++;
 }

 if (i)
  return "(null)";

 return s;
}
