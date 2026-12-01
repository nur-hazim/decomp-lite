int
parse_mac_addr(const char *str, uint8_t *addr)
{
 int i;

 for (i = 0; i < 8; i++)
  addr[i] = 0;

 for (i = 0; *str != '\0'; i++) {
  int n;

  if (*str >= '0' && *str <= '9')
   n = *str - '0';
  else if (*str >= 'a' && *str <= 'f')
   n = *str - 'a' + 10;
  else if (*str >= 'A' && *str <= 'F')
   n = *str - 'A' + 10;
  else if (strchr(":. -", *str) != NULL) {
   str++;
   continue;
  } else
   return 0;

  if (i < 32)
   addr[i / 8] = (addr[i / 8] << 4) + n;

  str++;
 }

 return i == 32;
}
