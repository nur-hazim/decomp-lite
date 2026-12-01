 double *
v_neg(double *v, double *r)
{
    r[0] = v[0];
    r[1] = -v[1];
    r[2] = -v[2];
    r[3] = -v[3];
    return(r);
}
