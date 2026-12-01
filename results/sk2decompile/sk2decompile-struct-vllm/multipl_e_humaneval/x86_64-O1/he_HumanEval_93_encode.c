unsigned char *_lw6dat_string_to_vowel(const unsigned char *string) {
  unsigned char *ret;
  unsigned int len, i;
  if (string == NULL) return NULL;
  len = strlen((const char *)string);
  ret = (unsigned char *)malloc(len + 1);
  if (ret == NULL) return NULL;
  for (i = 0; i < len; i++) {
    unsigned char c = string[i];
    if (c >= 'a' && c <= 'z') {
      c -= 'a';
      c += 'A';
    } else if (c >= 'A' && c <= 'Z') {
      c -= 'A';
      c += 'a';
    }
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') c += 0x20;
    ret[i] = c;
  }
  ret[len] = 0;
  return ret;
}
