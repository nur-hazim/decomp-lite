int sub_10f9(char *buf, int len, int *i, int *j)
{
 *j = *i;
 while ((*i < len) && (buf[*i] != ' ') && (buf[*i] != '\n'))
  (*i)++;
 if (*i == len)
  return -1;
 return 0;
}
