int sub_1119(char *a1)
{
 size_t len;
 char c;
 int i;

 if (a1 == NULL)
  return 0;

 len = strlen(a1);
 if (len == 0)
  return 0;

 c = a1[len - 1];
 i = (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
 i &= 1;
 if (!i)
  return 0;

 if (len == 1 || a1[len - 2] == ' ')
  return 1;

 return 0;
}
