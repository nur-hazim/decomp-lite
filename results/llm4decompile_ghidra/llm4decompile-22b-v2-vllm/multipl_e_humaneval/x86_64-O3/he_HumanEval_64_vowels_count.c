size_t
count_vowels(const char *str)
{
  size_t i, len, count = 0;

  if (str == NULL)
    return 0;

  len = strlen(str);

  for (i = 0; i < len; i++)
    {
      if (str[i] >= 'A' && str[i] <= 'Z')
 {
   if (str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
       str[i] == 'O' || str[i] == 'U' || str[i] == 'Y')
     count++;
   else if (str[i] == 'X' && i == len - 1)
     count++;
 }
    }

  return count;
}
