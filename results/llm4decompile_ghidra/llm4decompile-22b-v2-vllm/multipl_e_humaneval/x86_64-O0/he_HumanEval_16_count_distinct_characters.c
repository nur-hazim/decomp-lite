size_t
count_unique_chars(const char *str)
{
  size_t i, count;
  unsigned char *char_set;

  if (str == NULL) {
    return 0;
  }

  char_set = (unsigned char *)calloc(256, sizeof(unsigned char));
  for (i = 0; i < 256; i++) {
    char_set[i] = 0;
  }

  count = 0;
  for (i = 0; str[i] != '\0'; i++) {
    unsigned char c = (unsigned char)str[i];
    if (c >= 'A' && c <= 'Z') {
      c += 'a' - 'A';
    }
    if (char_set[c] != 1) {
      char_set[c] = 1;
      count++;
    }
  }

  return count;
}
