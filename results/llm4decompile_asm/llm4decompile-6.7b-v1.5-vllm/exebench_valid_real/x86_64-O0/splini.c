void sub_116e(double *x, double *y, double *z, int n, double x0, double *f)
{
    double f0=0;
    int i,j;
    double x1,x2,dx,dy,dz,d2x,d2y;

    i=0;
    for(j=1;(x[i]<x0)&&(j<n-1);j++) {
        x1=x0;
        if(x[j]>x0) {
            x1=x[j];
        } else {
            x1=x[j];
        }
        dx=x[j]-x[i];
        d2x=(x[j]-x1)/dx;
        d2y=(x1-x[i])/dx;
        dz=d2x*d2x;
        dy=d2y*d2y;
        f0+=dx*(1-dz)*(y[i]/2+dy*y[j]/2)/2+dx*dz*z[i]*(dy*dy/2-dy/2)*dx/2;
        i++;
    }
    *f=f0;
}
