void
base36decode(char *str, uint32_t *res)
{
 uint32_t val;
 char ch;
 uint32_t i;

 val = 0;
 i = 1;
 while ((ch = *str++) != 0) {
  if (ch >= 'A')
   val += (ch - 'A' + 10) * i;
  else
   val += (ch - '0') * i;
  i *= 36;
 }
 *res = val;
}
