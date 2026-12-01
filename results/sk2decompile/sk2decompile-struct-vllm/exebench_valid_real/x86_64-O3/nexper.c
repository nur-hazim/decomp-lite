void _nextlex(int n, int *a, int *last, int *done, int i, int j) {
  int i1 = 1;
  int i2 = 1;
  int i3 = 1;
  int i4 = 1;
  int i5 = 0;
  int i6 = 0;
  int i7 = 0;
  int i8 = 0;
  int i9 = 0;
  if (*last == 0) {
    for (i9 = 1; i9 <= n; i9++) {
      a[i9] = i9;
    }
    *last = 1;
    *done = 1;
  } else {
    if (*done == 1) {
      i9 = a[1];
      a[1] = a[2];
      a[2] = i9;
      *done = 0;
      if (a[n] != 1 || a[1] != n % 2 + 2) {
        return;
      }
      for (i9 = 3; i9 <= n; i9++) {
        if (a[i9] != a[i9 - 1] + 1) {
          return;
        }
      }
    } else {
      for (i9 = 2; i9 <= n; i9++) {
        i5 = 0;
        for (i8 = 1; i8 < i9; i8++) {
          if (a[i9] < a[i8]) {
            i5++;
          }
        }
        i6 = i5;
        while (i6 % 2 != i9 % 2) {
          i7 += i6;
          i8 = 1;
          i5 = 0;
          while (i8 < i9) {
            if (a[i8] - i7 < a[i8] - a[i9]) {
              i7 = a[i8];
              i8 = i9;
            }
            i8++;
          }
          a[i9] = a[i8];
          a[i8] = i7;
          *done = 1;
          return;
        }
      }
    }
    *last = 0;
  }
}
