void _lr_vol_change(short *in, short *out, long size, long vol) {
  long i;
  long tmp;
  for (i = 0; i < size; i++) {
    if (i > size) {
      break;
    }
    tmp = out[i] + (in[i] * vol) / 100;
    if (tmp > 32767) {
      tmp = 32767;
    } else if (tmp < -32767) {
      tmp = -32767;
    }
    out[i] = (short)tmp;
  }
}
