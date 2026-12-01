void _ccv_sigmoid_short_x_multiply_short_a(short *a, short *b, long len,
                                           long x) {
  long c;
  long d;
  for (; 0 < len; len--, b++, a++) {
    c = *b + (x * *a) / 100;
    if (c > 32767) {
      c = 32767;
    } else if (c < -32767) {
      c = -32767;
    }
    d = c;
    *b = (short)d;
  }
}
