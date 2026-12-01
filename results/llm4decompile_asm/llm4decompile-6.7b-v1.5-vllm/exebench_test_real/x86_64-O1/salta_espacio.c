int sub_10f9(char *buf, int buf_size, int *p_pos, int *p_len)
{
 int pos = *p_pos;
 int len = 0;

 *p_len = pos;
 while (pos < buf_size) {
  if (buf[pos] == ' ' || buf[pos] == '\n')
   break;
  pos++;
  len++;
 }
 *p_pos = pos;

 return (pos == buf_size) ? -1 : 0;
}
