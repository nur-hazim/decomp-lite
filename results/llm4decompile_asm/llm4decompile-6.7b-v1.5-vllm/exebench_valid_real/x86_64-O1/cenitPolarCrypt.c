void sub_10f9(char *s)
{
  char *p = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  char *q = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
  size_t i;
  for (i = 0; s[i]; i++)
    if (s[i] == '=')
      s[i] = '\0';
    else
      {
 size_t j;
 for (j = 0; p[j]; j++)
   if (s[i] == p[j])
     {
       s[i] = q[j];
       break;
     }
      }
}
