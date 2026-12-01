void ellipse_point(double theta, double radius, double *x, double *y)
{
    *x = radius * cos(theta);
    *y = radius - 1.0;
}
