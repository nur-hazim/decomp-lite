 int
parse_human(char *buf, const char *str)
{
 int i;

 if (*str != ':')
  return 0;
 str++;
 for (i = 0; *str != '!' && *str != '\0'; i++, str++)
  buf[i] = *str;
 buf[i] = '\0';
 return buf[0] >= '/';
}
