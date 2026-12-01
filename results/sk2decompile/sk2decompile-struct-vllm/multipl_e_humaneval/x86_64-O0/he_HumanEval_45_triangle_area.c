double _freq_to_freq(long freq, long freq_mult) {
  double freq_hz;
  double freq_double;
  freq_double = (double)freq;
  freq_hz = freq_double * (double)freq_mult * 0.0000000002384185791015625;
  return freq_hz;
}
