char *sub_114e(char *a1,int a2,int *a3)
{
 char *s;
 char *s1;
 int v3;
 char *result;

 s = a1 + a2;
 v3 = *a3;
 s1 = memchr(s,'@',(size_t)v3);
 if (s1) {
  if (s1 > s) {
   *a3 = s1 - s;
   return s1;
  }
  if (v3 > 1) {
   if (s[1] == '/') {
    s1 = memchr(s,'\n',(size_t)v3);
    if (s1) {
     if (s == a1 || s[-1] != '\n') {
      *a3 = s1 - s;
      return s1;
     }
     *a3 = s1 - s + 1;
     return "@";
    }
   }
   s1 = memchr(s + 1,'@',(size_t)v3 - 1);
   if (s1) {
    *a3 = s1 + 1 - s;
    return s1;
   }
  }
 }
 return 0;
}
