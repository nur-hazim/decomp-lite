int
parse_mac_addr(const char *str, uint8_t *addr)
{
 int i;

 for (i = 0; i < 4; i++)
  addr[i] = 0;

 for (i = 0; *str; i++) {
  int v;

  if (*str >= '0' && *str <= '9')
   v = *str - '0';
  else if (*str >= 'a' && *str <= 'f')
   v = *str - 'a' + 10;
  else if (*str >= 'A' && *str <= 'F')
   v = *str - 'A' + 10;
  else if (strchr(":. -", *str))
   continue;
  else
   return 0;

  if (i < 32)
   addr[i / 8] = (addr[i / 8] << 4) + v;

  str++;
 }

 return i == 32;
}
