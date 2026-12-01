int sub_10f9(char *buf, int buf_size, int *pos, int *len)
{
 *len = *pos;
 while (*pos < buf_size && buf[*pos] == ' ')
  (*pos)++;
 if (*pos == buf_size || buf[*pos] == '\n')
  return 0;
 return -1;
}
