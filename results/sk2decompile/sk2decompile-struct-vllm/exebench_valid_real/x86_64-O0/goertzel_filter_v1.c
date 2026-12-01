void _lpc10_fir_filter(short *coeff, short input, short gain) {
  short temp;
  short temp2;
  temp = coeff[1];
  coeff[1] = coeff[2];
  temp2 = (gain * coeff[2]) >> 14;
  coeff[2] = temp2 - temp + (input >> 7);
}
