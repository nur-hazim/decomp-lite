int _interpolate(float *phase, float phase_inc, int *wave, int wave_len) {
  int index;
  float wave_len_f = (float)wave_len;
  while (*phase > wave_len_f) {
    *phase -= wave_len_f;
  }
  while (*phase < 0) {
    *phase += wave_len_f;
  }
  index = (int)*phase;
  *phase += phase_inc;
  return wave[index];
}
