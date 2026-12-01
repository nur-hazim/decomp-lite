uchar sub_112c(char *a1)
{
 if (*a1 == '\0')
  *(a1 - 1) = 's';
 else
  sub_1128(a1 + 1);
 return 0;
}
