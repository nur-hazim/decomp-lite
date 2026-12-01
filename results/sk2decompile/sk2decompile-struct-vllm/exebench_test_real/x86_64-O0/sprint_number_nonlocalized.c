int FUN_001010f9(double a1, char *a2) {
  int i;
  int j;
  int k;
  int l;
  int m;
  double n;
  int o;
  j = 0;
  k = 1000000000;
  l = (int)a1;
  n = a1 - l;
  o = 0;
  if (a1 < 0) {
    j = 1;
    a2[0] = '-';
    if (l < 0) {
      l = -l;
    }
  }
  for (i = 10; i != 0; i--) {
    m = l / k;
    l -= m * k;
    if (m != 0 || o) {
      a2[j] = m + '0';
      j++;
      o = 1;
    }
    k /= 10;
  }
  if (!o) {
    a2[j] = '0';
    j++;
  }
  k = 100000000;
  l = (int)(n * 1000000000);
  if (l < 0) {
    l = -l;
  }
  if (l != 0) {
    a2[j] = '.';
    j++;
    for (i = 9; i != 0; i--) {
      m = l / k;
      l -= m * k;
      a2[j] = m + '0';
      j++;
      k /= 10;
    }
    a2[j] = 0;
    while (j > 0) {
      j--;
      if (a2[j] != '0') {
        j++;
        break;
      }
      a2[j] = 0;
    }
  } else {
    a2[j] = 0;
  }
  return j;
}
