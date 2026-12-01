void
pca_distance(double *data, int *n, double *x, int *p, double *dist)
{
    int i, j, k, nn = *n, pp = *p;
    double d, dd = 0.0;

    *dist = 0.0;
    for (i = 0; i < pp; i++) {
 d = 0.0;
 for (j = 0; j < nn; j++) {
     k = i * nn + j;
     if (x[i] < data[k])
  d--;
     else if (x[i] > data[k])
  d++;
 }
 dd += d / (double)pp;
 *dist = dd;
    }
    *dist /= (double)nn;
}
