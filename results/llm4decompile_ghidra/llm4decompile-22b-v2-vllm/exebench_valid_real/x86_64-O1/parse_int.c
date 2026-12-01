int get_integer(const char *s, int *val)
{
 int sign = 1;
 int i = 0;
 int factor = 1;

 *val = 0;


 if (*s == '-') {
  sign = -1;
  s++;
 }


 while (*(s + i) != '\0') {
  factor = factor * 10;
  i++;
 }

 i = 0;
 while (*(s + i) != '\0') {
  if (*(s + i) >= '0' && *(s + i) <= '9') {
   if (sign < 0)
    factor = factor / 10;

   *val = *val + (*(s + i) - '0') * factor;
  } else {
   return 0;
  }

  i++;
 }

 if (sign < 0)
  *val = *val * sign;

 return 1;
}
