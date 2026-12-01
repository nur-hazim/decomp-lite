int FUN_00101180(unsigned char *msg, unsigned int **state) {
  unsigned int msg_schedule[16];
  unsigned int msg_schedule_tmp[16];
  unsigned int a;
  unsigned int b;
  unsigned int c;
  unsigned int d;
  unsigned int e;
  unsigned int i;
  unsigned int f;
  unsigned int g;
  unsigned int h;
  unsigned int t;
  a = state[0][0];
  b = state[0][1];
  c = state[0][2];
  d = state[0][3];
  e = state[0][4];
  for (i = 0; i < 16; i++) {
    msg_schedule[i] = ((((msg[i * 4 + 0]) << 24) | ((msg[i * 4 + 1]) << 16) |
                        ((msg[i * 4 + 2]) << 8) | (msg[i * 4 + 3])));
  }
  for (i = 0; i < 16; i++) {
    msg_schedule_tmp[i] = msg_schedule[(i + 13) & 15] ^ msg_schedule[(i + 8) & 15]
                          ^ msg_schedule[(i + 2) & 15] ^ msg_schedule[i];
    msg_schedule_tmp[i] = ((((msg_schedule_tmp[i]) << 24) |
                            ((msg_schedule_tmp[i] >> 8) << 16) |
                            ((msg_schedule_tmp[i] >> 16) << 8) |
                            (msg_schedule_tmp[i] >> 24)));
  }
  f = a;
  g = b;
  h = c;
  t = d;
  for (i = 0; i < 16; i++) {
    f += (((t) + (((g) << (3)) | ((g) >> (32 - (3))))) + msg_schedule_tmp[i] +
          (0x5a827999));
    f = ((((f) << 5) | ((f) >> (32 - (5)))) + (g));
    t = h;
    h = g;
    g = f;
    f = t;
  }
  a += f;
  b += g;
  c += h;
  d += t;
  f = a;
  g = b;
  h = c;
  t = d;
  for (i = 0; i < 16; i++) {
    f += (((t) + (((g) << (5)) | ((g) >> (32 - (5))))) + msg_schedule_tmp[i] +
          (0x6ed9eba1));
    f = ((((f) << 5) | ((f) >> (32 - (5)))) + (g));
    t = h;
    h = g;
    g = f;
    f = t;
  }
  a += f;
  b += g;
  c += h;
  d += t;
  f = a;
  g = b;
  h = c;
  t = d;
  for (i = 0; i < 16; i++) {
    f += (((t) + (((g) << (3)) | ((g) >> (32 - (3))))) + msg_schedule_tmp[i] +
          (0x8f1bbcdc));
    f = ((((f) << 5) | ((f) >> (32 - (5)))) + (g));
    t = h;
    h = g;
    g = f;
    f = t;
  }
  a += f;
  b += g;
  c += h;
  d += t;
  f = a;
  g = b;
  h = c;
  t = d;
  for (i = 0; i < 16; i++) {
    f += (((t) + (((g) << (5)) | ((g) >> (32 - (5))))) + msg_schedule_tmp[i] +
          (0xa953fd4e));
    f = ((((f) << 5) | ((f) >> (32 - (5)))) + (g));
    t = h;
    h = g;
    g = f;
    f = t;
  }
  a += f;
  b += g;
  c += h;
  d += t;
  state[0][0] = a;
  state[0][1] = b;
  state[0][2] = c;
  state[0][3] = d;
  return 0;
}
