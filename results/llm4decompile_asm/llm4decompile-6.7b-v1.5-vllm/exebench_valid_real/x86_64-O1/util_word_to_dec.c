void sub_1119(char *a1, unsigned int a2)
{
 int i;
 char tmp[11];

 for (i = 0; i < 10; i++)
  tmp[i] = '0';
 tmp[10] = '\0';

 i = 10;
 while (a2) {
  tmp[--i] = a2 % 10 + '0';
  a2 /= 10;
 }

 while (tmp[i] == '0' && i < 10)
  i++;

 while (tmp[i])
  *a1++ = tmp[i++];
 *a1 = '\0';
}
