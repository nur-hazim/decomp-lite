int FUN_001010f9(double *a, double *b, double *c, double *d, double *e,
                 double *u, double *v, double *w) {
  double b_c, b_d, b_e, b_f, b_g, b_h, b_i, b_j, b_k, b_l, b_m, b_n, b_o, b_p,
      b_q, b_r;
  b_c = c[1];
  b_d = c[2];
  b_e = e[1] - b_c;
  b_f = e[2] - b_d;
  b_g = c[0];
  b_h = e[0] - b_g;
  b_i = d[0] - b_g;
  b_j = d[1] - b_c;
  b_k = d[2] - b_d;
  b_l = a[0] - b_g;
  b_m = a[1] - b_c;
  b_n = b_e * b[1] - b_f * b[2];
  b_o = b_f * b[0] - b_e * b[2];
  b_p = b_e * b[2] - b_f * b[0];
  b_q = b_i * b_n + b_j * b_o + b_k * b_p;
  b_r = a[2] - b_d;
  if (b_q > 1e-10) {
    *v = b_l * b_n + b_m * b_o + b_r * b_p;
    if (*v < 0) return 0;
    if (*v > b_q) return 0;
    b_o = b_j * b_r - b_k * b_m;
    b_n = b_k * b_l - b_i * b_r;
    b_p = b_i * b_m - b_j * b_l;
    *w = b[0] * b_o + b[1] * b_n + b[2] * b_p;
    if (*w < 0) return 0;
    if (*v + *w > b_q) return 0;
  } else if (b_q < 1e-10) {
    b_n = b_l * b_n + b_m * b_o + b_r * b_p;
    *v = b_n;
    if (b_n > 0) return 0;
    if (b_n < b_q) return 0;
    b_o = b_j * b_r - b_k * b_m;
    b_p = b_k * b_l - b_i * b_r;
    b_n = b_i * b_m - b_j * b_l;
    *w = b[0] * b_o + b[1] * b_n + b[2] * b_p;
    if (*w > 0) return 0;
    if (*v + *w < b_q) return 0;
  } else {
    return 0;
  }
  b_q = 1.0 / b_q;
  *u = b_h * b_n + b_e * b_o + b_f * b_p;
  *u *= b_q;
  *v *= b_q;
  *w *= b_q;
  return 1;
}
