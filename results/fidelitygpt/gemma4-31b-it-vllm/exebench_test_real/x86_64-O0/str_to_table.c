void count_lowercase_letters(int *counts, const char *str, unsigned long length)
{
  unsigned long i;
  
  for (i = 0; i < length && str[i] != '\0'; i++) {
    int index = str[i] - 'a';
    counts[index] = counts[index] + 1;
  }
} //fixed
