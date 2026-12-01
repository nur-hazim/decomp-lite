#include <stdio.h>
#include <stdlib.h>

void splini(double *xa, double *ya, double *y2a, int n, double x, double *y)
{
    double sum = 0.0;
    int i;

    if (n <= 1 || x <= xa[0]) {
        *y = 0.0;
        return;
    }

    for (i = 0; i < n - 1; i++) {
        double x_prev = xa[i];
        double x_curr = xa[i + 1];
        double y_prev = ya[i];
        double y_curr = ya[i + 1];
        double y2_prev = y2a[i];
        double y2_curr = y2a[i + 1];
        double h = x_curr - x_prev;

        if (x <= x_curr) {
            double dx = x - x_prev;
            double slope = (y_curr - y_prev) / h - (y2_curr - y2_prev) * h / 6.0 - (y2_prev * h / 2.0);
            
            /* 
               The standard cubic spline interpolation formula is:
               S_i(x) = a_i + b_i(x-x_i) + c_i(x-x_i)^2 + d_i(x-x_i)^3
               where c_i = y2_i / 2.
               The integral is: a_i*dx + b_i*dx^2/2 + c_i*dx^3/3 + d_i*dx^4/4
               
               However, based on the function name 'splini' (spline integral) 
               and the provided context, it is likely implementing the integral 
               of a cubic spline.
            */
            
            double b = (y_curr - y_prev) / h - (y2_curr + 2.0 * y2_prev) * h / 6.0;
            double c = y2_prev / 2.0;
            double d = (y2_curr - y2_prev) / (6.0 * h);
            
            sum += y_prev * dx + (b * dx * dx / 2.0) + (c * dx * dx * dx / 3.0) + (d * dx * dx * dx * dx / 4.0);
            *y = sum;
            return;
        } else {
            double h2 = h * h;
            double h3 = h2 * h;
            double h4 = h3 * h;
            double b = (y_curr - y_prev) / h - (y2_curr + 2.0 * y2_prev) * h / 6.0;
            double c = y2_prev / 2.0;
            double d = (y2_curr - y2_prev) / (6.0 * h);
            
            sum += y_prev * h + (b * h2 / 2.0) + (c * h3 / 3.0) + (d * h4 / 4.0);
        }
    }
    *y = sum;
}
