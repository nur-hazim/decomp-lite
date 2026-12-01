int _is_ugly(int n, int *factors) {
  int i = 0;
  factors[2] = 0;
  factors[1] = 0;
  factors[0] = 0;
  if (n % 2 == 0) {
    while (n >= 2) {
      n /= 2;
      i++;
      if (n % 2 != 0) {
        factors[0] = i;
        break;
      }
    }
  }
  if (n % 3 == 0 || n % 5 == 0) {
    i = 0;
    while (n >= 2) {
      n /= 3;
      i++;
      if (n % 3 != 0) {
        factors[1] = i;
        break;
      }
    }
    i = 0;
    while (n >= 2) {
      n /= 5;
      i++;
      if (n % 5 != 0) {
        factors[2] = i;
        break;
      }
    }
  }
  if (n == 1) {
    return 0;
  } else {
    return 1;
  }
}
