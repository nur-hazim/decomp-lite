unsigned char *_ec_key_create(unsigned char *key, const char *passphrase) {
  unsigned char salt[33];
  unsigned int flags, iterations, key_len, salt_len;
  int i;
  if (passphrase == NULL || passphrase[0] == '\0') {
    flags = 0;
    iterations = 0;
    key_len = 0;
    salt_len = 0;
  } else {
    flags = 4;
    iterations = 32;
    key_len = 0;
    salt_len = 0;
    salt[0] = 0x80;
    for (i = 0; i < (int)strlen(passphrase); i++) {
      salt[i + 1] = passphrase[i];
    }
  }
  key[0] = flags;
  key[1] = iterations;
  key[2] = key_len;
  key[3] = salt_len;
  for (i = 0; i < 33; i++) {
    key[i + 4] = salt[i];
  }
  return key;
}
