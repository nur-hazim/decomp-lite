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
   break;
  i++;
  s++;
 }
 if (i)
  s = a1;
 else
  s = "(null)";

 i = 0;
 while (*s) {
  if (*s == '(')
   break;
  i--;
  s++;
 }
 if (i)
  s = a1;
 else
  s = "(null)";

 i = 0;
 while (*s) {
  if (*s == '(')
   break;
  i++;
  s++;
 }
 if (i)
  s = a1;
 else
  s = "(null)";

 i = 0;
 while (*s) {
  if (*s == '(')
   break;
  i--;
  s++;
 }
 if (i)
  s = a1;
 else
  s = "(null)";

 return s;
}
