void
dmean(double mean[2], double pts[][2], int npts)
{
    int i;
    double x, y;

    x = y = 0.0;
    for (i = 0; i < 2 * npts; i += 2) {
 x += pts[i][0];
 y += pts[i][1];
    }
    mean[0] = x / npts;
    mean[1] = y / npts;
}
