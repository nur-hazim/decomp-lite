void _pico_dmat4_to_float4x4(double *in, float *out) {
  int i, j;
  for (j = 0; j < 3; j++) {
    for (i = 0; i < 4; i++) {
      out[i * 4 + j] = (float)in[i * 4 + j];
    }
  }
  out[11] = out[22] = out[33] = 0.0f;
  out[60] = 1.0f;
}
