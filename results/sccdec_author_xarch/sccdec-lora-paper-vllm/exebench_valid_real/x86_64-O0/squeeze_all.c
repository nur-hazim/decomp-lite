 void sub_10f9(char *a1, char *a2)
{
 int i;
 int j;
 int k;
 int l;

 l = 0;
 for (i = j = 0; a1[i]; i++)
 {
  l = 0;
  for (k = 0; a2[k]; k++)
  {
   if (a1[i] == a2[k])
    l = 1;
  }
  if (!l)
   a1[j++] = a1[i];
 }
 a1[j] = 0;
 return;
}
