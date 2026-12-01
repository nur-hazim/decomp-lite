char *
decimal2binary(size_t n)
{
 char *buf;
 size_t i, buf_size;

 if (n == 0) {
  buf = malloc(6);
  if (buf == NULL)
   return NULL;
  buf[0] = 'd';
  buf[1] = 'b';
  buf[2] = '0';
  buf[3] = '1';
  buf[4] = '0';
  buf[5] = '0';
  return buf;
 }

 for (i = 0, buf_size = 0; n > 0; i++, buf_size++) {
  if (n % 2 == 0)
   continue;
  else
   n--;
  n /= 2;
 }

 buf = malloc(buf_size + 5);
 if (buf == NULL)
  return NULL;

 buf[0] = 'd';
 buf[1] = 'b';
 for (i = 2; i < buf_size + 2; i++) {
  if (n % 2 == 0)
   buf[i] = '0';
  else
   buf[i] = '1';
  n /= 2;
 }
 buf[i] = 'd';
 buf[i + 1] = 'b';
 buf[i + 2] = '\0';

 return buf;
}
