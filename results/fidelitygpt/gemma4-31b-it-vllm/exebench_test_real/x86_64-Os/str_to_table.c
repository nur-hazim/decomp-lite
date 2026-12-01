void count_character_frequencies(int *counts, const char *str, long max_len)
{
  long i;
  
  for (i = 0; i < max_len && str[i] != '\0'; i++) {
    counts[str[i] - 'a']++;
  }
} //fixed
