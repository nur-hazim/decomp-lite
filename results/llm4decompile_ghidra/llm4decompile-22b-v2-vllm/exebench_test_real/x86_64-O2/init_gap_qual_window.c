void ip4_to_int(uint32_t *ip, const char *str, int len)
{
 int i, j;

 for (i = 0; i < 4; i++)
  ip[i] = 0xffffffff;

 for (i = 0, j = -1; i < 4; i++) {
  while (++j < len && str[j] == ' ');
  if (j < len)
   ip[i] = str[j];
 }
}
