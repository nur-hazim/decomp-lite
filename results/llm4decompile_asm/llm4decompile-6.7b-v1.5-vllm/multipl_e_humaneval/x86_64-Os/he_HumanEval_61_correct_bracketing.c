bool sub_10f9(char *a0)
{
 int v1 = 0;

 if (a0 == NULL)
  return 1;

 while (*a0 != 0) {
  if (*a0 == '(')
   v1++;
  else if (*a0 == ')')
   v1--;

  if (v1 < 0)
   return 0;

  a0++;
 }

 return v1 == 0;
}
