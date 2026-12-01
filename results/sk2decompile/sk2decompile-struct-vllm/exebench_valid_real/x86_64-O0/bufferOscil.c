void _wrap_angle(float *angle, float offset, int period) {
  while (*angle > period) {
    *angle -= period;
  }
  while (*angle < 0) {
    *angle += period;
  }
  *angle += offset;
}
