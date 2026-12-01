double sub_10f9(vec_t a) {
  double sum;
  double mean;
  double sum_of_squares;
  size_t i;

  if (a.len == 0) {
    return 0.0;
  }

  sum = 0.0;
  for (i = 0; i < a.len; i++) {
    sum += a.data[i];
  }
  mean = sum / a.len;

  sum_of_squares = 0.0;
  for (i = 0; i < a.len; i++) {
    sum_of_squares += fabs(a.data[i] - mean);
  }

  return sum_of_squares / a.len;
}
