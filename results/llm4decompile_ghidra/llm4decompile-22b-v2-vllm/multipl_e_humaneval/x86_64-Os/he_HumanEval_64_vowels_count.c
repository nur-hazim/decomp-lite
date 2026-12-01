size_t
count_uppercase_chars(const char *str)
{
 size_t i, len, count = 0;

 if (str == NULL)
  return 0;

 len = strlen(str);

 for (i = 0; i != len; i++)
  if ((str[i] >= 'A' && str[i] <= 'Z') ||
      (str[i] >= 'a' && str[i] <= 'z' && i == len - 1))
   count++;

 return count;
}
