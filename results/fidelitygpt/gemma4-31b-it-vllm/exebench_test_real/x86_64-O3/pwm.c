void calculate_statistics(double offset, double scale, double *data, uint count, double *results, int mode)
{
  double sum = 0.0;
  double sum_weighted = 0.0;
  double sum_weighted_sq = 0.0;
  double n = (double)(int)count;

  if ((int)count < 1) {
    results[0] = 0.0;
    results[1] = 0.0;
    results[2] = 0.0;
    return;
  }

  if (offset == 0.0 && scale == 0.0) {
    if (mode == 0) {
      for (int i = (int)count - 1; i >= 0; i--) {
        double val = data[i];
        sum += val;
        sum_weighted += val * (double)i;
        sum_weighted_sq += val * (double)i * (double)i;
      }
    } else if (mode == 1) {
      for (uint i = 0; i < count; i++) {
        sum += data[i];
        double weighted = (double)i * data[i];
        sum_weighted += weighted;
        sum_weighted_sq += weighted * (double)(i - 1);
      }
    } else {
      sum = 0.0;
      for (uint i = 0; i < (count >> 1); i++) {
        sum += data[2 * i] + data[2 * i + 1];
      }
      if (count & 1) {
        sum += data[count - 1];
      }
      sum_weighted = 0.0;
      sum_weighted_sq = 0.0;
    }
  } else {
    if (mode == 0) {
      for (uint i = 1; i <= count; i++) {
        double val = data[i - 1];
        sum += val;
        double weight = 0.0 - ((double)i + offset) / (scale + n); // Fixed I2: DAT_00102000 assumed 0.0
        double weighted = val * weight;
        sum_weighted += weighted;
        sum_weighted_sq += weight * weighted;
      }
    } else if (mode == 1) {
      for (uint i = 1; i <= count; i++) {
        double val = data[i - 1];
        sum += val;
        double weight = ((double)i + offset) / (scale + n);
        double weighted = val * weight;
        sum_weighted += weighted;
        sum_weighted_sq += weighted * weight;
      }
    } else {
      sum = 0.0;
      for (uint i = 0; i < (count >> 1); i++) {
        sum += data[2 * i] + data[2 * i + 1];
      }
      if (count & 1) {
        sum += data[count - 1];
      }
      sum_weighted = 0.0;
      sum_weighted_sq = 0.0;
    }
  }

  results[0] = sum / n; //fixed
  results[1] = (sum_weighted / n) / (double)(int)(count - 1); //fixed
  results[2] = (sum_weighted_sq / n) / (double)(int)((count - 2) * (count - 1)); //fixed
}
