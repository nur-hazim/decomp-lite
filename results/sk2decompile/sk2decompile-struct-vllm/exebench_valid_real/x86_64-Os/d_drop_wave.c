void _get_inf(double *inf) {
  double d = 1.0;
  unsigned int i = 0x7ff00000;
  unsigned int *p = (unsigned int *)&d;
  *p = i;
  *inf = d;
}
