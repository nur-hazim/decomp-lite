void FUN_0010116e(int p1, int *p2, int *p3, int *p4) {
  int i, j, k, l, m, n, o, r;
  if (*p3 == 0) {
    for (i = 1; i <= p1; i++) {
      p2[i] = i;
    }
    *p3 = 1;
    *p4 = 1;
  } else if (*p4 == 1) {
    o = p2[1];
    p2[1] = p2[2];
    p2[2] = o;
    *p4 = 0;
    if (p2[p1] == 1 && p2[1] == p1 % 2 + 2) {
      if (p1 >= 4) {
        for (i = 1; i <= p1 - 3; i++) {
          if (p2[i + 1] != p2[i] + 1) {
            return;
          }
        }
        *p3 = 0;
      } else {
        *p3 = 0;
      }
    }
  } else {
    m = 0;
    for (j = 2; j <= p1; j++) {
      k = p2[j];
      l = j - 1;
      n = 0;
      for (i = 1; i <= l; i++) {
        if (p2[i] > k) {
          n++;
        }
      }
      m += n;
      if (n != l * (m % 2)) {
        r = (m + 1) % 2 * (p1 + 1);
        int s;
        int t;
        for (i = 1; i <= l; i++) {
          int u = p2[i] - k;
          int v = p2[i] - r;
          if (((u >= 0) && (v < 0)) || ((u < 0) && (v >= 0))) {
            r = p2[i];
            t = i;
          }
        }
        p2[t] = k;
        p2[j] = r;
        *p4 = 1;
        return;
      }
    }
    *p3 = 0;
  }
}
