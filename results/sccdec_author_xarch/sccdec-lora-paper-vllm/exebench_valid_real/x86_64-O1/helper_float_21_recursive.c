 void sub_10f9(float *matrix, int size) {
  int i, j, k;
  float *p, *q, *r, *s;
  switch (size) {
  case 13:
    sub_000(matrix + 0, 13);
    sub_000(matrix + 13 * 13, 13);
    sub_000(matrix + 2 * 13 * 13, 13);
    sub_000(matrix + 3 * 13 * 13, 13);
    sub_000(matrix + 4 * 13 * 13, 13);
    sub_000(matrix + 5 * 13 * 13, 13);
    sub_000(matrix + 6 * 13 * 13, 13);
    sub_000(matrix + 7 * 13 * 13, 13);
    for (i = 0; i < 13; i++) {
      p = matrix + i;
      q = matrix + 13 + i;
      r = matrix + 2 * 13 * 13 + i;
      s = matrix + 3 * 13 * 13 + i;
      for (j = 0; j < 13; j++) {
        for (k = 0; k < 13; k++) {
          p[j * 13 + k] += q[j * 13 + k];
          p[j * 13 + k] -= r[j * 13 + k];
          p[j * 13 + k] += s[j * 13 + k];
        }
      }
    }
    break;
  case 16:
    sub_000(matrix + 0, 16);
    sub_000(matrix + 16 * 16, 16);
    sub_000(matrix + 2 * 16 * 16, 16);
    sub_000(matrix + 3 * 16 * 16, 16);
    sub_000(matrix + 4 * 16 * 16, 16);
    sub_000(matrix + 5 * 16 * 16, 16);
    sub_000(matrix + 6 * 16 * 16, 16);
    sub_000(matrix + 7 * 16 * 16, 16);
    for (i = 0; i < 16; i++) {
      p = matrix + i;
      q = matrix + 16 + i;
      r = matrix + 2 * 16 * 16 + i;
      s = matrix + 3 * 16 * 16 + i;
      for (j = 0; j < 16; j++) {
        for (k = 0; k < 16; k++) {
          p[j * 16 + k] += q[j * 16 + k];
          p[j * 16 + k] -= r[j * 16 + k];
          p[j * 16 + k] += s[j * 16 + k];
        }
      }
    }
    break;
  case 19:
    sub_000(matrix + 0, 19);
    sub_000(matrix + 19 * 19, 19);
    sub_000(matrix + 2 * 19 * 19, 19);
    sub_000(matrix + 3 * 19 * 19, 19);
    for (i = 0; i < 19; i++) {
      p = matrix + i;
      q = matrix + 19 + i;
      r = matrix + 2 * 19 * 19 + i;
      s = matrix + 3 * 19 * 19 + i;
      for (j = 0; j < 19; j++) {
        for (k = 0; k < 19; k++) {
          p[j * 19 + k] += q[j * 19 + k];
          p[j * 19 + k] -= r[j * 19 + k];
          p[j * 19 + k] += s[j * 19 + k];
        }
      }
    }
    break;
  case 21:
    sub_000(matrix + 0, 21);
    sub_000(matrix + 21 * 21, 21);
    sub_000(matrix + 2 * 21 * 21, 21);
    for (i = 0; i < 21; i++) {
      p = matrix + i;
      q = matrix + 21 + i;
      r = matrix + 2 * 21 * 21 + i;
      for (j = 0; j < 21; j++) {
        for (k = 0; k < 21; k++) {
          p[j * 21 + k] += q[j * 21 + k];
          p[j * 21 + k] -= r[j * 21 + k];
        }
      }
    }
    break;
  }
}
