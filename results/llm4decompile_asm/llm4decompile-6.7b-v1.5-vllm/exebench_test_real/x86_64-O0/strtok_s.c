char *sub_10f9(char *a1, char a2)
{
 char *result;
 if (a1 != NULL) {
  s_10f9 = a1;
 } else if (s_10f9 != NULL) {
  a1 = s_10f9;
 } else {
  return NULL;
 }
 if (*a1 == a2) {
  *a1++ = '\0';
  result = s_10f9;
  s_10f9 = a1;
  return result;
 }
 while (*++a1)
  ;
 result = s_10f9;
 s_10f9 = NULL;
 return result;
}
