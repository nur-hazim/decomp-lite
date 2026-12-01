void _sowt_apply_gain(short *gain, short *data, long n, long max) {
  int i;
  long tmp;
  for (i = 0; i < n; i++) {
    tmp = data[i] + (gain[i] * max) / 100;
    if (tmp > 32767) tmp = 32767;
    if (tmp < -32767) tmp = -32767;
    data[i] = (short)tmp;
  }
}
