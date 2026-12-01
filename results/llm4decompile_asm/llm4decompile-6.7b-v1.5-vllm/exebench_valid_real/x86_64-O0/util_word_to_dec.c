void sub_1119(char *a1, int a2)
{
 int i;
 char buf[10];

 for (i = 0; i < 10; i++)
  buf[i] = '0';
 buf[9] = 0;

 for (i = 9; a2 != 0; i--) {
  int digit = a2 % 10;
  a2 /= 10;
  buf[i] = digit + '0';
 }

 for (i = 0; buf[i] == '0' && i < 9; i++);

 for (; buf[i] != 0; a1++, i++)
  *a1 = buf[i];

 *a1 = 0;
}
