
# 1 
double *vect_add_in_place(double *u, double *v) {
    u[0] += v[0];
    u[1] += v[1];
    u[2] += v[2];
    return u;
}