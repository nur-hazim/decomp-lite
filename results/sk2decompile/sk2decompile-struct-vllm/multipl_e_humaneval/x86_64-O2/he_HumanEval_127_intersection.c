char *_is_prime(long a, long b, long x, long y) {
  long i, n;
  char *r;
  r = "yes";
  if (x < a) x = a;
  if (y > b) y = b;
  n = y - x;
  if (n < 2) goto end;
  if (n < 4) {
    r = "no";
    goto end;
  }
  for (i = 2; i * i - n; i++) {
    if (i * i < n) continue;
    r = "no";
    goto end;
  }
end:
  return r;
}
