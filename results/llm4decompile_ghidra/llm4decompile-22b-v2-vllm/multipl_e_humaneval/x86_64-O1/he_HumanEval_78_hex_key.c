size_t
count_digits(const char *str)
{
 size_t ret = 0;

 if (str == NULL)
  return 0;

 for (; *str != '\0'; str++)
  if (*str >= '0' && *str <= '9')
   ret++;

 return ret;
}
