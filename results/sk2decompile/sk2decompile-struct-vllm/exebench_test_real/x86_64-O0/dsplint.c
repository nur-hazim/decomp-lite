int FUN_001010f9(double x, double *x_tab, double *y_tab, double *y2_tab,
                 int n_tab, double *y) {
  int i, j, k;
  double h, a, b, a2, b2;
  static int i_old, j_old, n_old;
  if (n_tab == n_old) {
    if (x < x_tab[i_old - 1]) {
      j_old = i_old;
      if (j_old < 2) j_old = 2;
      i_old = j_old - 1;
      if (x < x_tab[i_old - 1]) i_old = 1;
      if (x < x_tab[i_old - 1]) return 1;
    } else if (x >= x_tab[j_old - 1]) {
      j_old--;
      if (x >= x_tab[j_old - 1]) j_old = n_tab;
      if (x > x_tab[j_old - 1]) {
        i_old = j_old - 1;
        return 2;
      }
    }
  } else {
    i_old = 1;
    if (x < x_tab[0]) {
      n_old = n_tab;
      i_old = 1;
      j_old = n_tab;
      return 1;
    }
    j_old = n_tab;
    n_old = n_tab;
    if (x > x_tab[j_old - 1]) {
      i_old = 1;
      return 2;
    }
  }
  i = i_old;
  while (j_old - i_old > 1) {
    j = (i_old + j_old) / 2;
    if (x < x_tab[j - 1])
      j_old = j;
    else
      i_old = j;
  }
  k = i_old;
  h = x_tab[j_old - 1] - x_tab[i_old - 1];
  if (h <= 0.) return 3;
  a = (x_tab[j_old - 1] - x) / h;
  b = (x - x_tab[i_old - 1]) / h;
  a2 = a * a - 1.;
  b2 = b * b - 1.;
  *y = a * y_tab[k - 1] + b * y_tab[j_old - 1] +
       h * h * (a2 * y2_tab[k - 1] + b2 * y2_tab[j_old - 1]) / 6.;
  return 0;
}
