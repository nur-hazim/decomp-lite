char *
int2roman(uint32_t num)
{
 char *ret;
 char *ptr;
 char scratch[20];
 int idx = 0;
 int i;

 static const int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
 static const char *symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

 for (i = 0; i < sizeof(values) / sizeof(int); i++) {
  while (num >= values[i]) {
   ptr = symbols[i];
   while (*ptr) {
    scratch[idx++] = *ptr++;
   }
   num -= values[i];
  }
 }
 scratch[idx] = '\0';

 ret = malloc((size_t)(idx + 1));
 if (!ret) {
  return NULL;
 }
 memcpy(ret, scratch, (size_t)(idx + 1));
 return ret;
}
