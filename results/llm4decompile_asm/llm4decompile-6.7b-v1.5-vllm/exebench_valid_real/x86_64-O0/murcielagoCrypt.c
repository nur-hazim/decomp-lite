void sub_10f9(char *s)
{
 int i, j;
 char *a = "abcdefghijklmnopqrstuvwxyz";
 char *b = "nopqrstuvwxyzabcdefghijklm";

 for (i = 0; s[i]; i++)
  for (j = 0; a[j]; j++)
   if (s[i] == a[j])
   {
    s[i] = b[j];
    break;
   }
}
