int sub_1139(char *a1, int64 a2)
{
 int64 v1;
 char *v2;
 int64 v3;
 int64 v4;

 v1 = strtoll(a1, &v2, 10);
 v3 = (int64)v2;
 while (*v3 != 0 && (*v3 < '0' || *v3 > '9'))
  v3++;
 v4 = strtoll(v3, 0, 10);
 return a2 - (v1 + v4);
}
