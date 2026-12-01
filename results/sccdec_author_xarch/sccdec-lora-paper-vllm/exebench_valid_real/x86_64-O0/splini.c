 void sub_116e(double *x, double *y, double *w, int n, double x0, double *f)
{
    double f0=0, h, s, t, u, v, w0, w1, w2;
    int i, j;
    i=0;
    j=1;
    while(x[i] < x0 && j < n)
    {
        w0=x0;
        if(x0 < x[j])
        {
            w0=x0;
        }
        else
        {
            w0=x[j];
        }
        h=x[j]-x[i];
        s=(x[j]-w0)/h;
        t=(w0-x[i])/h;
        u=s*s;
        v=t*t;
        f0+=h*(1-u)/6*(y[i]+4*y[j]+y[i])+h*h*(u*u/3-u+v*v/3-v)*w[i]*w[j]/6;
        i++;
        j++;
    }
    *f=f0;
}
