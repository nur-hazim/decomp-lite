char sub_116e(char *a1, int *a2)
{
 char v2; // bl

 v2 = -1;
 if (*a2 < 100 && *a2 >= 0) {
  v2 = a1[*a2];
  --*a2;
 }
 return v2;
}
