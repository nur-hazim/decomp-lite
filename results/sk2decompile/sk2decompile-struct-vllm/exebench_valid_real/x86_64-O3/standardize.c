void _ecm_set_moduli(int n, unsigned long *p, unsigned long *q,
                     unsigned long *r, unsigned long *p1, unsigned long *q1,
                     unsigned long *r1) {
  int i;
  for (i = 0; i < n; i++) {
    p[i] = p1[i];
    q[i] = q1[i];
    r[i] = r1[i];
  }
  for (i = n; i < 3; i++) {
    p[i] = 0;
    q[i] = 1;
    r[i] = 1;
  }
}
