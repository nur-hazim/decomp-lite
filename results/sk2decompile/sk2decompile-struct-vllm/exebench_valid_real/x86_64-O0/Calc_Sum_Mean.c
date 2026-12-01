void _sum_and_avg(double *data, double *sum, double *avg) {
  int i;
  *sum = 0.0;
  for (i = 0; i < 100; i++) {
    *sum += data[i];
  }
  *avg = *sum / 100;
}
