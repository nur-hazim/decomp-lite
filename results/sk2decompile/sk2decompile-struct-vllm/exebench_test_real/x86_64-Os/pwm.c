void FUN_001010f9(double *param, int n, double a, double b, double *res,
                  int flag) {
  int i;
  double mean, var, skew, x, w;
  if (a == 0.0 && b == 0.0) {
    mean = 0.0;
    var = 0.0;
    skew = 0.0;
    for (i = 1; i <= n; i++) {
      x = param[i - 1];
      mean += x;
      if (flag == 0) {
        var += x * (n - i);
        skew += x * (n - i) * (n - 1 - i);
      } else if (flag == 1) {
        var += x * (i - 1);
        skew += x * (i - 1) * (i - 2);
      }
    }
  } else {
    mean = 0.0;
    var = 0.0;
    skew = 0.0;
    for (i = 1; i <= n; i++) {
      x = param[i - 1];
      mean += x;
      w = (i + a) / (n + b);
      if (flag == 0) {
        var += x * (1.0 - w);
        skew += x * (1.0 - w) * (1.0 - w);
      } else if (flag == 1) {
        var += x * w;
        skew += x * w * w;
      }
    }
  }
  res[0] = mean / n;
  res[1] = var / n / (n - 1);
  res[2] = skew / n / ((n - 1) * (n - 2));
}
