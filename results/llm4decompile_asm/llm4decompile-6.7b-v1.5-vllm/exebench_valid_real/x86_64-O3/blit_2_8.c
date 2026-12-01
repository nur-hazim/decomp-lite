void
b64_ntop(unsigned char value_1, unsigned char value_2,
         unsigned char value_3, unsigned char value_4,
         const char *table, char *result, size_t size)
{
  unsigned char a, b, c, d;

  a = value_1;
  b = value_2;
  c = value_3;
  d = value_4;

  a = (a & 0xfc) >> 2;
  b = ((a & 0x3) << 4) | ((b & 0xf0) >> 4);
  c = ((b & 0xf) << 2) | ((c & 0xc0) >> 6);
  d = d & 0x3f;

  switch (size) {
  case 4:
    *result++ = table[d];
  case 3:
    *result++ = table[c];
  case 2:
    if (b < 64)
      break;
    *result++ = table[b];
  case 1:
    if (a < 64)
      break;
    *result++ = table[a];
  }
}
