void _sse_unpack_short_to_int(int *dst, short *src) {
  int a = src[0] + 16;
  int b = src[1] + 16;
  int c = src[2] + 16;
  int d = src[3] + 16;
  dst[0] = a;
  dst[1] = b;
  dst[2] = c;
  dst[3] = d;
}
