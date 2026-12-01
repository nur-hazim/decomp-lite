void _pico_dmat4_to_float4x4(double *in, float *out) {
  int i, j;
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 4; j++) {
      out[i * 4 + j] = (float)in[i * 4 + j];
    }
  }
  out[11] = 0.0f;
  out[7] = 0.0f;
  out[3] = 0.0f;
  out[15] = 1.0f;
}
