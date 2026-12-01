void __mulssi3(int a, int b, int *c) {
  double d;
  c[0] = a * b & 0x7fffffff;
  d = a * b;
  if (d < 0) {
    d -= 0.5;
  } else {
    d += 0.5;
  }
  c[1] = (int)(d * 180.0 / 3.1415926535897932);
}
