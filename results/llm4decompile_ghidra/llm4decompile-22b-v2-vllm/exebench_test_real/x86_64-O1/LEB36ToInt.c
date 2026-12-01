void
base36decode(char *str, uint32_t *res)
{
 uint32_t val;
 int i;

 val = 0;
 for (i = 1; *str != 0; str++, i *= 36) {
  if (*str >= 'A')
   val += i * (*str - 'A' + 10);
  else
   val += i * (*str - '0');
 }

 *res = val;
}
