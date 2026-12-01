void _sort_8(float *data) {
  float sorted[8];
  int i, j;
  float tmp;
  for (i = 0; i < 8; i++) sorted[i] = 0.0f;
  for (i = 0; i < 8; i++) {
    for (j = 0; j < i; j++) {
      if (data[i] < sorted[j]) {
        tmp = sorted[j];
        sorted[j] = data[i];
        for (int k = j + 1; k < i; k++) {
          float tmp2 = sorted[k];
          sorted[k] = tmp;
          tmp = tmp2;
        }
        break;
      }
    }
    sorted[i] = data[i];
  }
}
