void __mulqi(unsigned long *res, unsigned long *a) {
  int a0, a1, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9;
  a0 = a[0] & 0xffff;
  a1 = (a[0] >> 16) & 0xffff;
  p0 = a0 * a1;
  p1 = a0 * a0 + (p0 << 16);
  p2 = a1 * a1 + (p0 >> 16);
  p3 = p1 + p2;
  res[0] = p3;
  a0 = a[1] & 0xffff;
  a1 = a[0] & 0xffff;
  p0 = a[1] >> 16;
  p1 = a1 * p0;
  p2 = a0 * a1;
  p3 = p1 + p2;
  p4 = p3 >> 16;
  p5 = p3 & 0xffff;
  p6 = p5 * p5 + (p1 >> 16);
  p7 = p5 + 1;
  if (p7 < p5) {
    p6++;
  }
  p8 = p6 + p4;
  p9 = p7 + 1;
  if (p9 < p7) {
    p8++;
  }
  res[1] = p8;
  a0 = a[1] & 0xffff;
  a1 = a[1] >> 16;
  p0 = a0 * a1;
  p1 = a0 * a0 + (p0 << 16);
  p2 = a1 * a1 + (p0 >> 16);
  p3 = p1 + p2;
  p4 = p3 >> 16;
  p5 = p3 & 0xffff;
  p6 = p5 + 1;
  if (p6 < p5) {
    p4++;
  }
  p7 = p4 + 1;
  if (p7 < p4) {
    p6++;
  }
  res[2] = p6;
  a0 = a[2] & 0xffff;
  a1 = a[0] & 0xffff;
  p0 = a[2] >> 16;
  p1 = a1 * p0;
  p2 = a0 * a1;
  p3 = p1 + p2;
  p4 = p3 >> 16;
  p5 = p3 & 0xffff;
  p6 = p5 + 1;
  if (p6 < p5) {
    p4++;
  }
  p7 = p4 + 1;
  if (p7 < p4) {
    p6++;
  }
  res[3] = p6;
  a0 = a[3] & 0xffff;
  a1 = a[1] & 0xffff;
  p0 = a[3] >> 16;
  p1 = a1 * p0;
  p2 = a0 * a1;
  p3 = p1 + p2;
  p4 = p3 >> 16;
  p5 = p3 & 0xffff;
  p6 = p5 + 1;
  if (p6 < p5) {
    p4++;
  }
  p7 = p4 + 1;
  if (p7 < p4) {
    p6++;
  }
  res[4] = p6;
  a0 = a[2] & 0xffff;
  a1 = a[3] & 0xffff;
  p0 = a[2] >> 16;
  p1 = a1 * p0;
  p2 = a0 * a1;
  p3 = p1 + p2;
  p4 = p3 >> 16;
  p5 = p3 & 0xffff;
  p6 = p5 + 1;
  if (p6 < p5) {
    p4++;
  }
  p7 = p4 + 1;
  if (p7 < p4) {
    p6++;
  }
  res[5] = p6;
  a0 = a[3] & 0xffff;
  a1 = a[3] >> 16;
  p0 = a0 * a1;
  p1 = a0 * a0 + (p0 << 16);
  p2 = a1 * a1 + (p0 >> 16);
  p3 = p1 + p2;
  p4 = p3 >> 16;
  p5 = p3 & 0xffff;
  p6 = p5 + 1;
  if (p6 < p5) {
    p4++;
  }
  p7 = p4 + 1;
  if (p7 < p4) {
    p6++;
  }
  res[6] = p6;
  a0 = a[3] >> 16;
  a1 = a[3] & 0xffff;
  p0 = a0 * a1;
  p1 = a0 * a0 + (p0 << 16);
  p2 = a1 * a1 + (p0 >> 16);
  p3 = p1 + p2;
  p4 = p3 >> 16;
  p5 = p3 & 0xffff;
  p6 = p5 + 1;
  if (p6 < p5) {
    p4++;
  }
  p7 = p4 + 1;
  if (p7 < p4) {
    p6++;
  }
  res[7] = p6;
}
