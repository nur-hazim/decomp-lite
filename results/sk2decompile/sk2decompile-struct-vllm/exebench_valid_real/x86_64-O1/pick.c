void _inc_angle(int *angle, int *subangle) {
  (*subangle)++;
  if (*subangle >= 768) {
    (*angle)++;
    *subangle = 0;
  }
  if (*angle >= 180) {
    *angle = 0;
  }
}
