hash_t __hash_string(const char *str, unsigned long seed, unsigned long salt,
                     unsigned long salt2) {
  hash_t hash;
  unsigned long len;
  unsigned long prime;
  if (str == NULL) {
    hash.salt = salt;
    hash.value = 0;
    return hash;
  }
  len = strlen(str);
  prime = 1;
  if (len > 1) {
    prime = 1;
    if (len > 2) {
      unsigned long i;
      prime = 0;
      i = 3;
      while (i * i <= len) {
        if (len % i == 0) {
          prime = 0;
          break;
        }
        i += 2;
      }
      if (prime != 0) {
        prime = i * i >> 8;
      }
    }
  }
  hash.salt = salt2;
  hash.value = prime;
  return hash;
}
