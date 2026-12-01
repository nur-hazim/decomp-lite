long count_special_chars(char *str)
{
  int count;
  int i;
  unsigned char c;

  count = 0;
  if (str == NULL) {
    return 0;
  }

  for (i = 0; str[i] != '\0'; i++) {
    while (1) {
      c = (unsigned char)str[i];
      if (c == 0) {
        return count;
      }
      if (c > 0x20) {
        break;
      }
      if ((0x100002600U >> (c & 0x3f) & 1) == 0) {
        goto SKIP_TO_NEXT_BLOCK;
      }
      i++;
    }

    if (c == 'I') {
      unsigned char next_c = (unsigned char)str[i + 1];
      if (next_c == 0 || ((next_c & 0xdf) + 0xbf > 0x19)) {
        count++;
      }
    }

SKIP_TO_NEXT_BLOCK:
    while (1) {
      c = (unsigned char)str[i];
      if (c < 0x40 && (0x8000400200000001U >> (c & 0x3f) & 1) != 0) {
        break;
      }
      i++;
    }
  }
  return count;
} //fixed
