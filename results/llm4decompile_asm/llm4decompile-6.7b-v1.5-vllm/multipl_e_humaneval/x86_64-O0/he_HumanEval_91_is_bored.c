size_t sub_10f9(char *a1)
{
 size_t result;
 size_t i;
 char c;

 if (a1 == NULL)
  return 0;

 result = 0;
 i = 0;
 while (a1[i] != 0) {
  if (a1[i] != ' ' && a1[i] != '\t' && a1[i] != '\n' && a1[i] != '\r') {
   if (a1[i] == 'I') {
    c = a1[i + 1];
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
     result++;
   }
   break;
  }
  i++;
 }
 while (a1[i] != 0) {
  if (a1[i] == '.' || a1[i] == '?' || a1[i] == '!') {
   if (a1[i] != 0)
    i++;
   break;
  }
  i++;
 }
 return result;
}
