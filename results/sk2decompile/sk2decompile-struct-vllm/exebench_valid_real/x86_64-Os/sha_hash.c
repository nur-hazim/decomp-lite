int FUN_0010114c(unsigned char *msg, unsigned int *digest) {
  unsigned int W[80];
  unsigned int t, temp;
  unsigned int a, b, c, d, e;
  unsigned int A, B, C, D, E;
  a = digest[0];
  b = digest[1];
  c = digest[2];
  d = digest[3];
  e = digest[4];
  for (t = 0; t < 16; t++) {
    temp = *(unsigned int *)(msg + t * 4);
    temp = (temp << 24) | ((temp << 8) & 0x00ff0000) |
           ((temp >> 8) & 0x0000ff00) | (temp >> 24);
    W[t] = temp;
  }
  for (t = 16; t < 80; t++) {
    temp = W[t - 3] ^ W[t - 8] ^ W[t - 14] ^ W[t - 16];
    W[t] = (temp << 1) | (temp >> (32 - 1));
  }
  A = a;
  B = b;
  C = c;
  D = d;
  E = e;
  for (t = 0; t < 20; t++) {
    temp = (((A) << (5)) | ((A) >> (32 - (5)))) + ((A) & (B)) +
           ((~(B)) & (C)) + W[t] + 0x5a827999 + E;
    E = D;
    D = C;
    C = ((B) << (30)) | ((B) >> (32 - (30)));
    B = A;
    A = temp;
  }
  for (; t < 40; t++) {
    temp = (((A) << (5)) | ((A) >> (32 - (5)))) + ((A) & (B)) + ((B) & (C)) +
           W[t] + 0x6ed9eba1 + E;
    E = D;
    D = C;
    C = ((B) << (30)) | ((B) >> (32 - (30)));
    B = A;
    A = temp;
  }
  for (; t < 60; t++) {
    temp = (((A) << (5)) | ((A) >> (32 - (5)))) + ((A) & (B)) + ((B) | (C)) +
           W[t] + 0x8f1bbcdc + E;
    E = D;
    D = C;
    C = ((B) << (30)) | ((B) >> (32 - (30)));
    B = A;
    A = temp;
  }
  for (; t < 80; t++) {
    temp = (((A) << (5)) | ((A) >> (32 - (5)))) + ((A) ^ (B) ^ (C)) + W[t] +
           0xca62c1d6 + E;
    E = D;
    D = C;
    C = ((B) << (30)) | ((B) >> (32 - (30)));
    B = A;
    A = temp;
  }
  digest[0] += A;
  digest[1] += B;
  digest[2] += C;
  digest[3] += D;
  digest[4] += E;
  return 0;
}
