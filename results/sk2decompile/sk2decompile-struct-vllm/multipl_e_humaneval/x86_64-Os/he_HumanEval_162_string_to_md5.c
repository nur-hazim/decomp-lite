unsigned int *_lw6ker_md5_string(unsigned int *ret, const char *string) {
  unsigned int result[4];
  unsigned int sin_table[64];
  unsigned int block[64];
  unsigned char *buf;
  unsigned char buf_index = 0;
  int i, j, len, slen;
  unsigned int a, b, c, d;
  unsigned int aa, bb, cc, dd;
  unsigned char *p;
  if (string == NULL || string[0] == '\0') goto error;
  for (i = 1; i <= 64; i++)
    sin_table[i - 1] = (unsigned int)(sin((double)i) * 32768.0);
  slen = strlen(string);
  len = slen + 8 + 64;
  len += (64 - (len % 64)) % 64;
  buf = (unsigned char *)malloc(len);
  if (buf == NULL) goto error;
  memcpy(buf, string, slen);
  buf[slen] = 0x80;
  memset(buf + slen + 1, 0, len - slen - 9);
  for (i = 0; i < 64; i += 8)
    buf[len - 64 + i] = (unsigned char)(slen * 8 >> i);
  a = 0x67452301;
  b = 0xefcdab89;
  c = 0x98badcfe;
  d = 0x10325476;
  for (i = 0; i < len; i += 64) {
    for (j = 0; j < 64; j += 4) {
      block[j / 4] = buf[i + j] | (buf[i + j + 1] << 8) | (buf[i + j + 2] << 16) |
                     (buf[i + j + 3] << 24);
    }
    aa = a;
    bb = b;
    cc = c;
    dd = d;
    for (j = 0; j < 64; j++) {
      unsigned int f;
      unsigned int k;
      if (j < 16) {
        f = (bb ^ cc) & dd;
      } else if (j < 32) {
        f = (cc ^ dd) & aa;
      } else if (j < 48) {
        f = aa ^ bb ^ cc;
      } else {
        f = bb ^ (aa | cc);
      }
      k = sin_table[j];
      aa = dd;
      dd = cc;
      cc = bb;
      bb = bb + f + k + block[j];
    }
    a += aa;
    b += bb;
    c += cc;
    d += dd;
  }
  free(buf);
  buf = (unsigned char *)malloc(33);
  if (buf == NULL) goto error;
  result[0] = a;
  result[1] = b;
  result[2] = c;
  result[3] = d;
  p = buf;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 32; j += 8) {
      *p++ = (unsigned char)((result[i] >> j) & 0xff);
    }
  }
  buf[32] = '\0';
  ret[0] = 4;
  ret[1] = 0;
  ret[2] = 0;
  ret[3] = 0;
  ret[4] = (unsigned int)buf;
  ret[5] = 32;
  return ret;
error:
  for (i = 0; i < 14; i++) ret[i] = 0;
  return ret;
}
