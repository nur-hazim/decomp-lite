void itoa(char *buf, unsigned int d)
{
 char tmp[11];
 int i, j;

 builtin_strncpy(tmp, "0000000000", 11);
 for (i = 10; i > 0; i--) {
  if (d == 0)
   break;
  tmp[i-1] = (d % 10) + '0';
  d /= 10;
 }
 for (i = 0; i < 10; i++) {
  if (tmp[i] != '0')
   break;
 }
 for (j = 0; tmp[i] != '\0'; i++, j++)
  buf[j] = tmp[i];
 buf[j] = '\0';
}
