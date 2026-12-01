void sub_10f9(char *s)
{
 char *p = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
 char *q = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
 size_t i, j;

 for (i = 0; s[i]; i++)
  for (j = 0; p[j]; j++)
   if (s[i] == p[j])
   {
    s[i] = q[j];
    break;
   }
}
