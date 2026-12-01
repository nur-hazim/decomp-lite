int _get_time_step(double time, double *dt, double *dt_factor) {
  if (time >= 0.0 && time <= 1.0) {
    *dt_factor = 1.0;
  } else if (time > 1.0 && time <= 2.0) {
    *dt_factor = 0.5;
  } else if (time > 2.0) {
    *dt_factor = 0.25;
  } else {
    return 1;
  }
  *dt = time * (*dt_factor);
  return 0;
}
