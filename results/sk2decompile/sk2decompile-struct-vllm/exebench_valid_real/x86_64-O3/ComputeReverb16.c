void _smp_mul_add_s16(short *in, short *out, long count, long mul) {
  long i;
  long tmp;
  for (i = 0; i < count; i++) {
    tmp = in[i] * mul / 100 + out[i];
    if (tmp > 32767) tmp = 32767;
    if (tmp < -32767) tmp = -32767;
    out[i] = (short)tmp;
  }
}
