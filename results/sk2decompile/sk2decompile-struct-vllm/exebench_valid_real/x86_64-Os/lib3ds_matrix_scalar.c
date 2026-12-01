void _scale(float s, float *m) {
  int i, j;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      m[i * 4 + j] *= s;
    }
  }
}
