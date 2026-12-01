float FUN_0010112e(long *seed) {
  int i;
  int j;
  long k;
  static long q[32];
  static long s;
  static long t;
  if (*seed < 1) {
    k = -(*seed);
    if (k == 0) k = 1;
    s = k;
    i = 39;
    do {
      k = k * 40014;
      k -= k / 53668;
      if (k < 0) k += 2147483563;
      if (i >= 32) i -= 32;
      q[i] = k;
      i--;
    } while (i != 0);
    *seed = k;
    t = q[0];
  }
  k = *seed * 40014;
  k -= k / 53668;
  if (k < 0) k += 2147483563;
  *seed = k;
  s = s * 40692;
  s -= s / 52774;
  if (s < 0) s += 2147483399;
  j = t / 67108862;
  t = q[j] - s;
  q[j] = *seed;
  t += 2147483562;
  if (t > 2147483562) t -= 2147483563;
  return (t * 4.656613057E-10);
}
