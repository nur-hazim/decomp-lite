void sub_112c(char *dest, unsigned long src)
{
 static const char hex_digits[] = "0123456789abcdef";
 int i, j;

 for (i = 0, j = 0; hex_digits[i]; i++)
  if (src & (1 << i))
   dest[j++] = hex_digits[i];
 if (!j)
  dest[j++] = '0';
 dest[j] = 0;
}
