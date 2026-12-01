char sub_112e(char *a1, int *a2)
{
 char c;

 if (*a2 < 0 || *a2 >= 100)
  c = -1;
 else
  c = a1[*a2];

 (*a2)--;
 return c;
}
