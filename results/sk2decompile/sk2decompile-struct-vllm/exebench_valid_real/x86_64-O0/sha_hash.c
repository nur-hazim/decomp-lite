int FUN_0010118e(unsigned int *msg, unsigned int *hash) {
  unsigned int W[80];
  unsigned int t, s;
  unsigned int a, b, c, d, e;
  a = hash[0];
  b = hash[1];
  c = hash[2];
  d = hash[3];
  e = hash[4];
  for (t = 0; t < 16; t++) {
    W[t] = (((msg[t]) << 24) | (((msg[t]) & 0xff00) << 8) |
            (((msg[t]) >> 8) & 0xff00) | ((msg[t]) >> 24));
  }
  for (t = 16; t < 80; t++) {
    unsigned int temp = W[t - 3] ^ W[t - 8] ^ W[t - 14] ^ W[t - 16];
    W[t] = (temp << 1) | (temp >> (32 - 1));
  }
  for (t = 0; t < 20; t++) {
    unsigned int temp = (((a) << (5)) | ((a) >> (32 - (5)))) +
                        (((b) & (c)) | ((~(b)) & (d))) + e + W[t] + 0x5a827999;
    e = d;
    d = c;
    c = (((b) << (30)) | ((b) >> (32 - (30))));
    b = a;
    a = temp;
  }
  for (; t < 40; t++) {
    unsigned int temp = (((a) << (5)) | ((a) >> (32 - (5)))) +
                        ((b) ^ (c) ^ (d)) + e + W[t] + 0x6ed9eba1;
    e = d;
    d = c;
    c = (((b) << (30)) | ((b) >> (32 - (30))));
    b = a;
    a = temp;
  }
  for (; t < 60; t++) {
    unsigned int temp = (((a) << (5)) | ((a) >> (32 - (5)))) +
                        (((b) & (c)) | ((b) & (d)) | ((c) & (d))) + e + W[t] +
                        0x8f1bbcdc;
    e = d;
    d = c;
    c = (((b) << (30)) | ((b) >> (32 - (30))));
    b = a;
    a = temp;
  }
  for (; t < 80; t++) {
    unsigned int temp = (((a) << (5)) | ((a) >> (32 - (5)))) +
                        ((b) ^ (c) ^ (d)) + e + W[t] + 0xca62c1d6;
    e = d;
    d = c;
    c = (((b) << (30)) | ((b) >> (32 - (30))));
    b = a;
    a = temp;
  }
  hash[0] += a;
  hash[1] += b;
  hash[2] += c;
  hash[3] += d;
  hash[4] += e;
  return 0;
}
