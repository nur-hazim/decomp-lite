void calculate_statistics(double offset_x, double offset_y, double *data, int n, double *results, int mode)
{
  long i;
  double sum = 0.0;
  double sum_weighted = 0.0;
  double sum_weighted_sq = 0.0;
  double val;
  double weight;

  if ((offset_x == 0.0) && (offset_y == 0.0)) {
    sum = 0.0;
    sum_weighted = 0.0;
    sum_weighted_sq = 0.0;
    for (i = 1; i <= n; i++) { //fixed I3
      val = data[i - 1]; //fixed I1
      sum += val;
      if (mode == 0) {
        sum_weighted += (double)(n - i) * val; //fixed I4
        sum_weighted_sq += (double)(n - i - 1) * (double)(n - i) * val; //fixed I4
      }
      else if (mode == 1) {
        sum_weighted += (double)(i - 1) * val; //fixed I3, I4
        sum_weighted_sq += (double)(i - 2) * (double)(i - 1) * val; //fixed I3, I4
      }
    }
  }
  else {
    sum = 0.0;
    sum_weighted = 0.0;
    sum_weighted_sq = 0.0;
    for (i = 1; i <= n; i++) {
      val = data[i - 1]; //fixed I1
      sum += val;
      weight = ((double)i + offset_x) / (offset_y + (double)n);
      if (mode == 0) {
        double w = 1.0 - weight; //fixed I2 (DAT_00102000 assumed to be 1.0)
        sum_weighted += val * w; //fixed I2
        sum_weighted_sq += w * val * w; //fixed I2
      }
      else if (mode == 1) {
        sum_weighted += val * weight;
        sum_weighted_sq += val * weight * weight;
      }
    }
  }

  double count = (double)n;
  results[0] = sum / count; //fixed I1
  results[1] = (sum_weighted / count) / (double)(n - 1); //fixed I1
  results[2] = (sum_weighted_sq / count) / (double)((n - 2) * (n - 1)); //fixed I1
} //fixed I5
