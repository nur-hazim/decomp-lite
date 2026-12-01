int FUN_0010114e(unsigned int *msg, unsigned int *hash) {
  unsigned int W[80];
  unsigned int i, f;
  unsigned int a, b, c, d, e;
  a = hash[0];
  b = hash[1];
  c = hash[2];
  d = hash[3];
  e = hash[4];
  for (i = 0; i < 16; i++) {
    W[i] = (((msg[i] << 24) & 0xff000000) | ((msg[i] << 8) & 0x00ff0000) |
            ((msg[i] >> 8) & 0x0000ff00) | ((msg[i] >> 24) & 0x000000ff));
  }
  for (i = 16; i < 80; i++) {
    W[i] = W[i - 3] ^ W[i - 8] ^ W[i - 14] ^ W[i - 16];
    W[i] = (((W[i] << 1) & 0xffffffff) | (W[i] >> 31));
  }
  for (i = 0; i < 20; i++) {
    f = (((a << 5) & 0xffffffff) | (a >> 27)) + ((a & b) | ((~b) & c)) + e +
        W[i] + 0x5a827999;
    e = d;
    d = c;
    c = b;
    b = a;
    a = f;
  }
  for (; i < 40; i++) {
    f = (((a << 5) & 0xffffffff) | (a >> 27)) + (a ^ b ^ c) + e + W[i] +
        0x6ed9eba1;
    e = d;
    d = c;
    c = b;
    b = a;
    a = f;
  }
  for (; i < 60; i++) {
    f = (((a << 5) & 0xffffffff) | (a >> 27)) + ((a & b) | (b & c) | (a & c)) +
        e + W[i] + 0x8f1bbcdc;
    e = d;
    d = c;
    c = b;
    b = a;
    a = f;
  }
  for (; i < 80; i++) {
    f = (((a << 5) & 0xffffffff) | (a >> 27)) + (a ^ b ^ c) + e + W[i] +
        0xca62c1d6;
    e = d;
    d = c;
    c = b;
    b = a;
    a = f;
  }
  hash[0] += a;
  hash[1] += b;
  hash[2] += c;
  hash[3] += d;
  hash[4] += e;
  return 0;
}
