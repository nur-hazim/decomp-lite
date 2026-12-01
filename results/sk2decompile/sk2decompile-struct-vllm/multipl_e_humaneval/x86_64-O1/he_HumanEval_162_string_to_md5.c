hash_t _hash_md5(const char *str) {
  hash_t hash = {0, 0, 0, 0, 0};
  if (str == NULL) {
    return hash;
  }
  if (str[0] == '\0') {
    return hash;
  }
  unsigned int sin_table[64];
  for (int i = 1; i <= 64; i++) {
    sin_table[i - 1] = (unsigned int)(fabs(sin(i)) * 128);
  }
  size_t len = strlen(str);
  size_t padded_len = 9 + len + 64 - (len % 64);
  unsigned char *padded_str = (unsigned char *)malloc(padded_len);
  if (padded_str == NULL) {
    return hash;
  }
  _hash_strcpy(padded_str, str, len);
  padded_str[len] = 0x80;
  for (size_t i = len + 1; i < padded_len; i++) {
    padded_str[i] = 0;
  }
  for (int i = 0; i < 8; i++) {
    padded_str[padded_len - 8 + i] =
        (unsigned char)((len * 8) >> (i * 8));
  }
  unsigned int h[4] = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476};
  for (size_t i = 0; i < padded_len; i += 64) {
    unsigned int w[16];
    for (int j = 0; j < 16; j++) {
      w[j] = padded_str[i + j * 4] | (padded_str[i + j * 4 + 1] << 8) |
             (padded_str[i + j * 4 + 2] << 16) |
             (padded_str[i + j * 4 + 3] << 24);
    }
    unsigned int a[4] = {h[0], h[1], h[2], h[3]};
    for (int j = 0; j < 4; j++) {
      unsigned int f = a[1] ^ a[2] ^ a[3];
      unsigned int g = (a[0] & a[1]) | ((~a[0]) & a[2]);
      g += f + sin_table[(j * 5 + 1) % 64];
      g = g << (3 & 31) | g >> (32 & 31);
      g += a[0];
      a[3] = a[2];
      a[2] = a[1];
      a[1] = a[0];
      a[0] = g;
    }
    for (int j = 0; j < 4; j++) {
      h[j] += a[j];
    }
  }
  free(padded_str);
  hash.type = 4;
  hash.len = 32;
  hash.hash = (unsigned char *)malloc(hash.len + 1);
  if (hash.hash == NULL) {
    return hash;
  }
  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      hash.hash[i * 4 + j] = (unsigned char)((h[i] >> (j * 8)) & 0xff);
    }
  }
  hash.hash[hash.len] = '\0';
  return hash;
}
