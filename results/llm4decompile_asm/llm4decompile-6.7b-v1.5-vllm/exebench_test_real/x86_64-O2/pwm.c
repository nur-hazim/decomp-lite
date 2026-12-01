void
moments(double *data, int n, double mean, double sd, double *mom, int type)
{
  int i;
  double sum, sum2, sum3, sum4;

  if (mean == 0.0 && sd == 0.0) {
    for (i = 0, sum = 0.0, sum2 = 0.0, sum3 = 0.0, sum4 = 0.0; i < n; i++) {
      sum += data[i];
      sum2 += data[i] * data[i];
      sum3 += data[i] * data[i] * data[i];
      sum4 += data[i] * data[i] * data[i] * data[i];
    }
    mean = sum / n;
    sd = sqrt((sum2 - n * mean * mean) / (n - 1));
  }

  for (i = 0, sum = 0.0, sum2 = 0.0; i < n; i++) {
    sum += data[i];
    switch (type) {
    case 0:
      sum2 += data[i] * (i + 1);
      break;
    case 1:
      sum2 += data[i] * i;
      break;
    }
  }
  mom[0] = sum / n;
  mom[1] = sum2 / n;
  mom[2] = sum3 / n / (n - 1);
  mom[3] = sum4 / n / (n - 1) / (n - 1);
}
