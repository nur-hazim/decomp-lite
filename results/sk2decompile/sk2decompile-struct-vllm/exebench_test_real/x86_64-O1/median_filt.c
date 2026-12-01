float median(float *array) {
  int i, j, k;
  float sorted[9];
  float median;
  int flag;
  for (i = 0; i < 9; i++) {
    sorted[i] = 0.0;
  }
  for (i = 0; i < 9; i++) {
    flag = 1;
    for (j = i; j >= 0; j--) {
      if (array[i + 1] >= sorted[j] && array[i + 1] != sorted[j]) {
        if (j == i) {
          sorted[j + 1] = array[i + 1];
          flag = 0;
        } else if (j < i) {
          for (k = j; k >= 0; k--) {
            sorted[k + 1] = sorted[k];
          }
          sorted[j + 1] = array[i + 1];
          flag = 0;
        }
      }
    }
    if (flag) {
      for (j = i; j >= 0; j--) {
        sorted[j + 1] = sorted[j];
      }
      sorted[0] = array[i + 1];
    }
  }
  median = sorted[4];
  return median;
}
