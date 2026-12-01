int
append_char(char *buf, char c, int buflen)
{
 int i;

 if (buf == NULL)
  return 0;

 for (i = 0; buf[i] != '\0'; i++)
  ;

 if (i < buflen - 1) {
  buf[i] = c;
  buf[i + 1] = '\0';
  return 1;
 } else
  return 0;
}
