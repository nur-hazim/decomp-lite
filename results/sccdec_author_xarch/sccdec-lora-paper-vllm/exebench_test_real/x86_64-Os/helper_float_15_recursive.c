 void sub_10f9(float *A, int n) {
  int i, j, k;
  float *p, *q, *r, *s;
  if (n == 13) {
    for (i = 0; i < 1024; i += 8) {
      for (j = 0; j < 8; j++) {
        p = A + i + j;
        q = p + 1024;
        r = q + 1024;
        s = r + 1024;
        for (k = 0; k < 1024; k += 8) {
          p[k] += q[k];
          p[k + 1] -= q[k + 1];
          p[k + 2] += r[k];
          p[k + 3] -= r[k + 1];
          p[k + 4] += s[k];
          p[k + 5] -= s[k + 1];
          p[k + 6] += s[k + 2];
          p[k + 7] -= s[k + 3];
        }
      }
    }
    for (i = 0; i < 1024; i += 8) {
      for (j = 0; j < 8; j++) {
        p = A + i + j;
        q = p + 1024;
        r = q + 1024;
        s = r + 1024;
        for (k = 0; k < 1024; k += 8) {
          p[k] += q[k];
          p[k + 1] -= q[k + 1];
          p[k + 2] += r[k];
          p[k + 3] -= r[k + 1];
          p[k + 4] += s[k];
          p[k + 5] -= s[k + 1];
          p[k + 6] += s[k + 2];
          p[k + 7] -= s[k + 3];
        }
      }
    }
    for (i = 0; i < 1024; i += 8) {
      for (j = 0; j < 8; j++) {
        p = A + i + j;
        q = p + 1024;
        r = q + 1024;
        s = r + 1024;
        for (k = 0; k < 1024; k += 8) {
          p[k] += q[k];
          p[k + 1] -= q[k + 1];
          p[k + 2] += r[k];
          p[k + 3] -= r[k + 1];
          p[k + 4] += s[k];
          p[k + 5] -= s[k + 1];
          p[k + 6] += s[k + 2];
          p[k + 7] -= s[k + 3];
        }
      }
    }
    for (i = 0; i < 1024; i += 8) {
      for (j = 0; j < 8; j++) {
        p = A + i + j;
        q = p + 1024;
        r = q + 1024;
        s = r + 1024;
        for (k = 0; k < 1024; k += 8) {
          p[k] += q[k];
          p[k + 1] -= q[k + 1];
          p[k + 2] += r[k];
          p[k + 3] -= r[k + 1];
          p[k + 4] += s[k];
          p[k + 5] -= s[k + 1];
          p[k + 6] += s[k + 2];
          p[k + 7] -= s[k + 3];
        }
      }
    }
  } else {
    sub_10f9(A, 15);
    sub_10f9(A + 1024, 15);
    sub_10f9(A + 2048, 15);
    sub_10f9(A + 3072, 15);
    for (i = 0; i < 1024; i += 8) {
      for (j = 0; j < 8; j++) {
        p = A + i + j;
        q = p + 1024;
        r = q + 1024;
        s = r + 1024;
        for (k = 0; k < 1024; k += 8) {
          p[k] += q[k];
          p[k + 1] -= q[k + 1];
          p[k + 2] += r[k];
          p[k + 3] -= r[k + 1];
          p[k + 4] += s[k];
          p[k + 5] -= s[k + 1];
          p[k + 6] += s[k + 2];
          p[k + 7] -= s[k + 3];
        }
      }
    }
  }
}
