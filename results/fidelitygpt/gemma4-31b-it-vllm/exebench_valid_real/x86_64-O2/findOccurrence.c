int count_consecutive_chars(char *str, int *count, int *total_len)
{
  if (str != NULL) {
    do {
      *total_len = *total_len + 1;
      *count = *count + 1;
    } while (str[*count] == str[*count + 1]); //fixed
    return 0;
  }
  return 1;
}
