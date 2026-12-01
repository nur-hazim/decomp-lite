void *strdup_custom(char *src)
{
  char *dest;
  size_t len;
  size_t i;
  unsigned char current_char;
  unsigned int offset;
  bool is_vowel;

  if (src == NULL) {
    return NULL;
  }

  len = strlen(src);
  dest = malloc(len + 1);
  if (dest == NULL) {
    return NULL;
  }

  if (len != 0) {
    for (i = 0; i < len; i++) {
      current_char = (unsigned char)src[i];
      if ((current_char & 0xdf) + 0xbf < 0x1a) {
        if (current_char >= 'A' && current_char <= 'Z') {
          offset = current_char - 'A';
          is_vowel = (0x104111UL >> offset) & 1;
          current_char = current_char + ' ' + (is_vowel ? 2 : 0);
        }
        else if (current_char >= 'a' && current_char <= 'z') {
          offset = current_char - 'a';
          is_vowel = (offset < 0x15) && ((0x104111UL >> offset) & 1);
          current_char = current_char - 0x20 + (is_vowel ? 2 : 0);
        }
      }
      dest[i] = current_char;
    }
  }
  dest[len] = '\0';

  return dest;
} //fixed
