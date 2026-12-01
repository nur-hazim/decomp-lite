void _lpc10_update_coeff(short *coeff, short error, short gain) {
  short tmp;
  tmp = coeff[1];
  coeff[1] = coeff[2];
  coeff[2] = coeff[2] * gain >> 14;
  coeff[2] += (error >> 7) - tmp;
}
