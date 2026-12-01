void sub_10f9(char *buf, char c)
{
 char i, j;

 for (i = 7, j = 1; i >= 0; i--, j <<= 1)
  buf[i] = (c & j) ? '1' : '0';
}
