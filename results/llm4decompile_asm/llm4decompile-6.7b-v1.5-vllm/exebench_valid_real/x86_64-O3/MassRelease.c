void
d_d_d_d(double *a, double *b, double *c, double *d)
{
    double t;

    if (*a > 1.0) {
 *d += *a;
 *a -= 1.0;
 *b -= 1.0;
    }
    if (*a > 0.0) {
 t = ((*a) < (1.0) ? (*a) : (1.0));
 *d += t;
 *a -= t;
 if (*a > 0.0) {
     t = ((*a) < (*b) ? (*a) : (*b));
     if (t <= *b)
  *d += t;
     else
  *d += *b;
     *a -= t;
 }
    }
    *b = 0.0;
}
