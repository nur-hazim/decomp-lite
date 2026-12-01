 float sdot(long n, float x[], long stridex, float y[], long stridey)
{
  long i;
  float sum = 0.0;
  if (n <= 0)
    return sum;
  if (stridex == 1 && stridey == 1) {
    for (i = 0; i < n; i++)
      sum += x[i] * y[i];
  } else {
    if (stridex < 0) {
      x += (1 - n) * stridex;
      stridex = -stridex;
    }
    if (stridey < 0) {
      y += (1 - n) * stridey;
      stridey = -stridey;
    }
    for (i = 0; i < n; i++) {
      sum += x[i * stridex] * y[i * stridey];
    }
  }
  return sum;
}
