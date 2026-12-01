int _get_time_and_scale(double time, double *time_scaled, double *scale) {
  if (time < 0.0) {
    return 1;
  } else if (time <= 0.1) {
    *scale = 1.0;
  } else if (time <= 0.2) {
    *scale = 0.8;
  } else {
    *scale = 0.6;
  }
  *time_scaled = time * *scale;
  return 0;
}
