float median(float *data) {
  int i, j, k;
  float sorted[9];
  float temp;
  int flag;
  for (i = 0; i < 9; i++) {
    sorted[i] = 0.0;
  }
  for (i = 0; i < 8; i++) {
    flag = 1;
    temp = data[i + 1];
    for (j = i; j >= 0; j--) {
      if (flag == 1) {
        if (temp < sorted[j]) {
          flag = 0;
        } else if (temp == sorted[j]) {
          flag = 0;
        } else {
          for (k = j; k < i; k++) {
            sorted[k + 1] = sorted[k];
          }
          sorted[j + 1] = temp;
          flag = 0;
        }
      }
    }
    if (flag == 1) {
      for (j = i; j >= 0; j--) {
        sorted[j + 1] = sorted[j];
      }
      sorted[0] = temp;
    }
  }
  return sorted[4];
}
