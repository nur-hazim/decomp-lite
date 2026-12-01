 void sub_1160(int a1, int *a2, int *a3, int *a4) {
  int i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
  if (*a3) {
    if (*a4 == 1) {
      for (i = 0; i < a1; i++) {
        if (i % 2 == 0) {
          a2[i + 1] = 1;
        }
      }
      *a3 = 1;
      *a4 = 1;
    } else {
      for (i = 1; i < a1; i++) {
        for (j = 0, k = 0; j < i; j++) {
          if (a2[j] > a2[i]) {
            k++;
          }
        }
        for (j = 0; j < k; j++) {
          if (j % 2 == 0) {
            l = a2[j];
            a2[j] = a2[i];
            a2[i] = l;
          }
        }
      }
      *a3 = 0;
    }
  } else {
    for (i = 0; i < a1; i++) {
      for (j = 0, k = 0; j < i; j++) {
        if (a2[j] > a2[i]) {
          k++;
        }
      }
      for (j = 0; j < k; j++) {
        if (j % 2 == 0) {
          l = a2[j];
          a2[j] = a2[i];
          a2[i] = l;
        }
      }
    }
    for (i = 0; i < a1; i++) {
      if (a2[i] == i % 2 + 2) {
        for (j = i + 1; j < a1; j++) {
          if (a2[j] != i + 1) {
            goto loc_1170;
          }
        }
        *a4 = 1;
        return;
      }
    loc_1170:
      ;
    }
  }
}
