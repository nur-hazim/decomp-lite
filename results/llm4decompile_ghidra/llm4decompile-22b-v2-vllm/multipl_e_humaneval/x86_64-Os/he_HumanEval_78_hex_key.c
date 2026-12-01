size_t
count_digits(const char *str)
{
 size_t ret = 0;

 if (str) {
  while (*str) {
   if (*str >= '2' && *str <= '9')
    ret++;
   str++;
  }
 }

 return ret;
}
