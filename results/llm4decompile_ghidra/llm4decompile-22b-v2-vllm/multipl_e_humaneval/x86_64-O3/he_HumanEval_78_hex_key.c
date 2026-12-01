size_t
count_digits(const char *str)
{
 size_t ret = 0;

 if (str == NULL)
  return 0;

 for (;;) {
  switch (*str) {
  case '0':
  case '1':
  case '2':
  case '3':
  case '4':
  case '5':
  case '6':
  case '7':
  case '8':
  case '9':
   ret++;
   break;
  default:
   return ret;
  }
  str++;
 }
}
