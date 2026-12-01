hash_t _sha1(const char *message) {
  hash_t hash;
  if (message == NULL || message[0] == '\0') {
    hash.type = 0;
    hash.hash = NULL;
    return hash;
  }
  int k[64];
  for (int i = 0; i < 64; i++) {
    k[i] = (int)(0.4 * fabs(sin(i + 1)));
  }
  size_t len = strlen(message);
  size_t padlen = 64 * 2 + 9;
  size_t msglen = len + padlen - 64;
  unsigned char *msg = malloc(msglen);
  if (msg == NULL) {
    hash.type = 0;
    hash.hash = NULL;
    return hash;
  }
  memcpy(msg, message, len);
  msg[len] = 0x80;
  memset(msg + len + 1, 0, msglen - len - 9);
  for (int i = 0; i < 8; i++) {
    msg[msglen - 8 + i] = (unsigned char)((len * 8) >> (i * 8));
  }
  unsigned int h[4] = {0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476};
  unsigned int w[16];
  for (size_t i = 0; i < msglen; i += 64) {
    for (int j = 0; j < 16; j++) {
      w[j] = (msg[i + j * 4 + 3] << 24) | (msg[i + j * 4 + 2] << 16) |
             (msg[i + j * 4 + 1] << 8) | msg[i + j * 4];
    }
    for (int j = 0; j < 64; j++) {
      unsigned int f, g, temp;
      if (j < 16) {
        f = (h[1] & h[2]) | ((~h[1]) & h[3]);
        g = j;
      } else if (j < 32) {
        f = (h[3] & h[1]) | ((~h[3]) & h[2]);
        g = (5 * j + 1) % 16;
      } else if (j < 48) {
        f = h[1] ^ h[2] ^ h[3];
        g = (3 * j + 5) % 16;
      } else {
        f = (h[2] ^ (h[1] | (~h[3]))) ^ h[0];
        g = (7 * j) % 16;
      }
      temp = h[0] + _rotl(h[3] + w[g] + k[j] + f, s[j]);
      h[3] = h[2];
      h[2] = h[1];
      h[1] = h[1] + temp;
      h[0] = h[0] + f;
    }
  }
  free(msg);
  msg = malloc(33);
  if (msg == NULL) {
    hash.type = 0;
    hash.hash = NULL;
    return hash;
  }
  w[0] = h[0];
  w[1] = h[1];
  w[2] = h[2];
  w[3] = h[3];
  int pos = 0;
  for (int i = 0; i < 4; i++) {
    unsigned int val = w[i];
    for (int j = 0; j < 4; j++) {
      sprintf((char *)msg + pos, "%02x", (val >> (j * 8)) & 0xff);
      pos += 2;
    }
  }
  msg[32] = '\0';
  hash.type = 4;
  hash.hash = msg;
  return hash;
}
