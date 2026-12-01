void calculate_statistics(double offset, double scale, double *data, unsigned int n, double *results, int mode)
{
  double sum = 0.0;
  double sum_linear = 0.0;
  double sum_quadratic = 0.0;
  double n_double = (double)n;

  if (n == 0) {
    results[0] = 0.0;
    results[1] = 0.0;
    results[2] = 0.0;
    return;
  }

  if (offset == 0.0 && scale == 0.0) {
    for (unsigned int i = 0; i < n; ++i) {
      double val = data[i];
      sum += val;
      if (mode != 0) {
        sum_linear += val * (double)(n - 1 - i);
        sum_quadratic += val * (double)(n - 1 - i) * (double)(n - 2 - i);
      }
      if (mode == 1) {
        sum_linear += val * (double)i;
        sum_quadratic += val * (double)i * (double)(i - 1);
      }
    }
  } else {
    for (unsigned int i = 1; i <= n; ++i) {
      double val = data[i - 1];
      sum += val;
      double weight = ((double)i + offset) / (scale + n_double);
      if (mode != 0) {
        double diff = 0.0 - weight; // Assuming DAT_00102000 is 0.0
        sum_linear += val * diff;
        sum_quadratic += diff * val * diff;
      }
      if (mode == 1) {
        sum_linear += val * weight;
        sum_quadratic += val * weight * weight;
      }
    }
  }

  results[0] = sum / n_double;
  if (n > 1) {
    results[1] = (sum_linear / n_double) / (double)(n - 1);
    if (n > 2) {
      results[2] = (sum_quadratic / n_double) / (double)((n - 2) * (n - 1));
    } else {
      results[2] = 0.0;
    }
  } else {
    results[1] = 0.0;
    results[2] = 0.0;
  }
} //fixed
