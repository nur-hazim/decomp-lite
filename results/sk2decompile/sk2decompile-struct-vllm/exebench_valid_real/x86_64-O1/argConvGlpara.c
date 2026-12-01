void _pico_dmat4_from_dmat3(double *in, float *out) {
  int i, j;
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      out[j + i * 4] = (float)in[j + i * 3];
    }
  }
  out[3] = out[7] = out[11] = 0.0f;
  out[15] = 1.0f;
}
