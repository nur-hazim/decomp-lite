struct digest_result
FUN_00101215(const char *arg)
{
  struct digest_result res;
  unsigned char *buf;
  size_t len;
  size_t size;
  int i, j, k;
  uint32_t a, b, c, d, e;
  uint32_t f, g, h;
  uint32_t x[16];
  uint32_t T[64];

  if (arg == NULL || *arg == '\0') {
    res.size = 0;
    res.digest = NULL;
    return res;
  }

  for (i = 0; i < 64; i++) {
    T[i] = (uint32_t) (0xffffffff * fabs (sin (i + 1)));
  }

  len = strlen (arg);
  size = len + (64 - (len % 64)) + 9;
  buf = malloc (size);
  if (buf == NULL) {
    res.size = 0;
    res.digest = NULL;
    return res;
  }

  memcpy (buf, arg, len);
  buf[len] = 0x80;
  memset (buf + len + 1, 0, size - len - 9);
  for (i = 0; i < 8; i++) {
    buf[size - 8 + i] = (len * 8) >> (i * 8);
  }

  a = 0x67452301;
  b = 0xefcdab89;
  c = 0x98badcfe;
  d = 0x10325476;
  e = 0xc3d2e1f0;

  for (i = 0; i < size; i += 64) {
    for (j = 0; j < 16; j++) {
      x[j] =
        buf[i + j * 4] | (buf[i + j * 4 + 1] << 8) |
        (buf[i + j * 4 + 2] << 16) | (buf[i + j * 4 + 3] << 24);
    }

    f = b;
    g = c;
    h = d;

    for (j = 0; j < 64; j++) {
      if (j < 16) {
        k = j;
      } else if (j < 32) {
        k = (5 * j + 1) % 16;
      } else if (j < 48) {
        k = (3 * j + 5) % 16;
      } else {
        k = (7 * j) % 16;
      }

      uint32_t temp =
        d +
        ((f & g) | (~f & h)) +
        x[k] +
        T[j];
      d = c;
      c = b;
      b = f + ((a + temp) << (15 * (j % 4)));
      a = e;
      e = d;
    }

    a += b;
    b += c;
    c += d;
    d += e;
  }

  free (buf);

  buf = malloc (33);
  if (buf == NULL) {
    res.size = 0;
    res.digest = NULL;
    return res;
  }

  x[0] = a;
  x[1] = b;
  x[2] = c;
  x[3] = d;
  x[4] = e;

  for (i = 0, j = 0; i < 4; i++) {
    for (k = 0; k < 4; k++) {
      sprintf (buf + j, "%02x", (x[i] >> (k * 8)) & 0xff);
      j += 2;
    }
  }

  buf[32] = '\0';

  res.size = 32;
  res.digest = buf;
  return res;
}
