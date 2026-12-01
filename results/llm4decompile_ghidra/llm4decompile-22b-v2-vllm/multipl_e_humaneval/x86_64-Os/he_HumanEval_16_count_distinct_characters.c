size_t
count_unique_chars(const char *str)
{
  unsigned char char_set[256];
  size_t count = 0;
  unsigned char c;

  if (str == NULL) {
    return 0;
  }

  for (size_t i = 0; i < 256; i++) {
    char_set[i] = 0;
  }

  while ((c = (unsigned char) *str++) != '\0') {
    if (c >= 'A' && c <= 'Z') {
      c += 'a' - 'A';
    }
    if (char_set[c] == 0) {
      char_set[c] = 1;
      count++;
    }
  }

  return count;
}
