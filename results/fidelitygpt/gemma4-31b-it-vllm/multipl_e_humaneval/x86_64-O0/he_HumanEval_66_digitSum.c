long sum_uppercase_chars(char *str)
{
  long sum;
  long i;

  sum = 0;
  if (str == NULL) {
    return 0;
  }

  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] > '@' && str[i] < '[') {
      sum += (unsigned long)str[i];
    }
  }
  return sum;
} //fixed
