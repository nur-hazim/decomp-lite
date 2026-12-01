void calculate_statistics(double offset, double scale, double *data, uint count, double *results, int mode)
{
  ulong i;
  double sum;
  double sum_linear;
  double sum_quadratic;
  double val;
  double weight;

  if ((offset == 0.0) && (scale == 0.0)) {
    if (count < 1) {
      sum_quadratic = 0.0;
      sum = 0.0;
      sum_linear = 0.0;
    }
    else {
      sum_quadratic = 0.0;
      sum = 0.0;
      sum_linear = 0.0;
      for (i = 0; i < count; ++i) {
        val = data[i];
        sum = sum + val;
        if (mode == 0) {
          double term = val * (double)((count - 1) - i);
          sum_linear = sum_linear + term;
          sum_quadratic = sum_quadratic + term * (double)((count - 2) - i);
        }
        else if (mode == 1) {
          sum_linear = sum_linear + val * (double)i;
          sum_quadratic = sum_quadratic + val * (double)i * (double)(i - 1);
        }
      }
    }
  }
  else {
    sum_quadratic = 0.0;
    sum_linear = 0.0;
    sum = 0.0;
    if (count > 0) {
      sum_quadratic = 0.0;
      sum = 0.0;
      sum_linear = 0.0;
      for (i = 1; i <= count; ++i) {
        val = data[i - 1];
        sum = sum + val;
        weight = ((double)i + offset) / (scale + (double)count);
        if (mode == 0) {
          double term = val * (1.0 - weight);
          sum_linear = sum_linear + term;
          sum_quadratic = sum_quadratic + (1.0 - weight) * term;
        }
        else if (mode == 1) {
          sum_linear = sum_linear + val * weight;
          sum_quadratic = sum_quadratic + val * weight * weight;
        }
      }
    }
  }

  double n = (double)count;
  results[0] = sum / n; //fixed
  results[1] = (sum_linear / n) / (double)(count - 1); //fixed
  results[2] = (sum_quadratic / n) / (double)((count - 2) * (count - 1)); //fixed
} //fixed
