unsigned char *_cc3_set_key(unsigned char *key, const char *passphrase) {
  unsigned char salt[448];
  unsigned int salt_len, iter_count, flags, reserved;
  int i;
  if (passphrase == NULL || passphrase[0] == '\0') {
    salt_len = 0;
    iter_count = 0;
    flags = 0;
    reserved = 0;
  } else {
    salt_len = strlen(passphrase);
    iter_count = 1;
    flags = 0;
    reserved = 0;
    for (i = 0; i < salt_len; i++) {
      salt[i] = passphrase[i];
    }
    salt[i] = 0;
  }
  key[0] = salt_len;
  key[1] = iter_count;
  key[2] = flags;
  key[3] = reserved;
  for (i = 0; i < 448; i++) {
    key[i + 4] = salt[i];
  }
  return key;
}
