void cross_ratio(const double *v1, const double *v2, double *v)
{
 double det = v1[0] * v1[3] - v1[1] * v1[2];

 v[0] = (v1[3] * v2[0] - v1[1] * v2[1]) / det;
 v[1] = (v1[0] * v2[1] - v1[1] * v2[0]) / det;
}
