void FUN_001010f9(unsigned long *a3, unsigned long *a4) {
  int a, b, c, i, x, y, z, w;
  a = 0;
  b = 0;
  c = 0;
  for (i = 0; i < 16; i++) {
    x = a4[i] & 0xffff;
    y = a4[i] >> 16;
    z = x * y;
    w = x * x + (y * y << 16);
    a += z;
    b += w;
    c += a < z;
    c += b < w;
  }
  a3[0] = a;
  a3[1] = b;
  a3[2] = c;
}
