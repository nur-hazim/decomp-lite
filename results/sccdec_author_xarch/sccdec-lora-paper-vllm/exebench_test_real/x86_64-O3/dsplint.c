 int splint(double x, double *xa, double *ya, double *y2a, int n, double *y)
{
    static int klo=0,khi=0,k=0;
    static int ascnd=1;
    double h,b,a,y0,y1,y2,y3,w;
    int j;

    if (klo==n)
        return(1);
    klo=khi;
    khi=k;
    ascnd=1;
    if (x < xa[0])
        klo=n;
    else if (x > xa[n-1])
        klo=n-1;
    else
    {
        klo=1;
        khi=n-1;
        while (khi-klo > 1)
        {
            k=(khi+klo)/2;
            if (x > xa[k])
                klo=k;
            else
                khi=k;
        }
    }
    h=xa[khi]-xa[klo];
    if (h <= 0.0)
        return(3);
    a=(xa[khi]-x)/h;
    b=(x-xa[klo])/h;
    y0=ya[klo];
    y1=ya[klo+1];
    y2=((y0-y1)/h+h*(2.0*y1-2.0*y0))/2.0;
    y3=((y2-y0)/h+h*(2.0*y0-2.0*y1))/2.0;
    *y=a*y1+b*y0+((a*a*a-a)*y3+(b*b*b-b)*y2)/6.0;
    return(0);
}
