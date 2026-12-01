void sub_10f9(char *s)
{
 char *p = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
 char *q = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";

 while (*s)
 {
  size_t i;
  for (i = 0; p[i]; i++)
  {
   if (*s == p[i])
   {
    *s = q[i];
    break;
   }
  }
  s++;
 }
}
