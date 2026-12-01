 char *
human(char *buf, int n, char c)
{
 int i;

 for (i = n - (int)buf; i > 0; i--)
  *buf++ = c;
 *buf = '\0';
 return (buf);
}
