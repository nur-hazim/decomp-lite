int sub_116e(int n, double *x, int m, double *y, double *z)
{
    int i, j, k, l;
    double xi, yi, zi, zi1, zi2, zi3, zi4, zi5, zi6, zi7, zi8;

    xi = x[0];
    yi = y[0];
    i = j = 0;
    l = 0;
    if (((xi) < (yi) ? -1 : (xi) == (yi) ? 0 : 1) != ((xi) < (-yi) ? -1 : (xi) == (-yi) ? 0 : 1)) {
 zi = xi;
 i++;
 xi = x[i];
    } else {
 zi = yi;
 j++;
 yi = y[j];
    }
    if (i < n && j < m && ((xi) < (yi) ? -1 : (xi) == (yi) ? 0 : 1) != ((xi) < (-yi) ? -1 : (xi) == (-yi) ? 0 : 1)) {
 zi1 = xi + zi;
 zi2 = zi1 - xi;
 zi3 = zi - zi2;
 i++;
 xi = x[i];
    } else {
 zi1 = yi + zi;
 zi2 = zi1 - yi;
 zi3 = zi - zi2;
 j++;
 yi = y[j];
    }
    zi4 = zi1;
    for (k = 2; k < n + m; k++) {
 if (i < n && j < m && ((xi) < (yi) ? -1 : (xi) == (yi) ? 0 : 1) != ((xi) < (-yi) ? -1 : (xi) == (-yi) ? 0 : 1)) {
     zi5 = xi + zi3;
     zi2 = zi5 - xi;
     zi6 = zi3 - zi2;
     i++;
     xi = x[i];
 } else {
     zi5 = yi + zi3;
     zi2 = zi5 - yi;
     zi6 = zi3 - zi2;
     j++;
     yi = y[j];
 }
 zi7 = zi4 + zi5;
 zi2 = zi7 - zi4;
 zi8 = zi7 - zi2;
 zi4 = zi5;
 zi3 = zi6 + zi8;
 if (zi6 != 0.0)
     z[l++] = zi6;
 if (zi3 != 0.0)
     z[l++] = zi3;
 if (zi4 == 0.0 && l == 0)
     z[l++] = zi4;
    }
    return l;
}
