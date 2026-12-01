void func0(double *x, double *y, double *z, int n, double *result) {
    double sum = 0;
    for (int i = 0; i < n - 1; i++) {
        double xi = x[i];
        double xi1 = x[i + 1];
        double yi = y[i];
        double yi1 = y[i + 1];
        double zi = z[i];
        double zi1 = z[i + 1];
        double xi_xi1 = xi1 - xi;
        double yi_yi1 = yi1 - yi;
        double zi_zi1 = zi1 - zi;
        double xi_xi1_2 = xi_xi1 * xi_xi1;
        double yi_yi1_2 = yi_yi1 * yi_yi1;
        double zi_zi1_2 = zi_zi1 * zi_zi1;
        double xi_xi1_zi_zi1 = xi_xi1 * zi_zi1;
        double yi_yi1_zi_zi1 = yi_yi1 * zi_zi1;
        double zi_zi1_zi_zi1 = zi_zi1 * zi_zi1;
        double xi_xi1_yi_yi1 = xi_xi1 * yi_yi1;
        double yi_yi1_yi_yi1 = yi_yi1 * yi_yi1;
        double xi_xi1_yi_yi1_zi_zi1 = xi_xi1_yi_yi1 * zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1 = xi_xi1_yi_yi1 * yi_yi1;
        double xi_xi1_yi_yi1_zi_zi1_2 = xi_xi1_yi_yi1_zi_zi1 * zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_2 = xi_xi1_yi_yi1_yi_yi1 * yi_yi1;
        double xi_xi1_yi_yi1_zi_zi1_zi_zi1 =
            xi_xi1_yi_yi1_zi_zi1 * zi_zi1_zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_zi_zi1 =
            xi_xi1_yi_yi1_yi_yi1 * zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1 =
            xi_xi1_yi_yi1_yi_yi1 * yi_yi1;
        double xi_xi1_yi_yi1_zi_zi1_zi_zi1_2 =
            xi_xi1_yi_yi1_zi_zi1_zi_zi1 * zi_zi1_2;
        double xi_xi1_yi_yi1_yi_yi1_zi_zi1_2 =
            xi_xi1_yi_yi1_yi_yi1_zi_zi1 * zi_zi1_2;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_2 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1 * yi_yi1_2;
        double xi_xi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1 =
            xi_xi1_yi_yi1_zi_zi1_zi_zi1 * zi_zi1_zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_zi_zi1_zi_zi1 =
            xi_xi1_yi_yi1_yi_yi1_zi_zi1 * zi_zi1_zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_zi_zi1 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1 * zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1 * yi_yi1_2;
        double xi_xi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1_2 =
            xi_xi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1 * zi_zi1_2;
        double xi_xi1_yi_yi1_yi_yi1_zi_zi1_zi_zi1_2 =
            xi_xi1_yi_yi1_yi_yi1_zi_zi1 * zi_zi1_2;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_zi_zi1_2 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1_zi_zi1 * yi_yi1_2;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1_2 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1 * yi_yi1_2;
        double xi_xi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1_zi_zi1 =
            xi_xi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1 * zi_zi1_zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1 =
            xi_xi1_yi_yi1_yi_yi1_zi_zi1 * zi_zi1_zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_zi_zi1_zi_zi1 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1_zi_zi1 * zi_zi1_zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1_zi_zi1 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1 * zi_zi1;
        double xi_xi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1 =
            xi_xi1_yi_yi1_yi_yi1_yi_yi1_yi_yi1 * yi_yi1_2;
        double xi_xi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1_zi_zi1_2 =
            xi_xi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1_zi_zi1 * zi_zi1_2;
        double xi_xi1_yi_yi1_yi_yi1_zi_zi1_zi_zi1_zi_zi1
