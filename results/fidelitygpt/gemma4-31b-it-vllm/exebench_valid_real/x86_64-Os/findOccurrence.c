bool check_duplicate_chars(char *str, int *index, int *count)
{
  if (str != 0) {
    do {
      *count = *count + 1;
      *index = *index + 1;
    } while (str[*index] == str[*index + 1]);
    return false;
  }
  return true;
} //fixed
