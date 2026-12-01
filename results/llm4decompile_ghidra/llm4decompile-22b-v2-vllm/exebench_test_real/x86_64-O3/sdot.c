float FUN_00101100(long long n, float * __restrict x, long long incx, float * __restrict y, long long incy)
{
float
    tmp__1;

long long
    i__1,
    i__2,
    i__3;

float
    ret_val;






long long i__;
float
    stemp;







    ret_val = 0.f;
    stemp = 0.f;
    if(n <= 0)
    {



 goto L30;
    }
    if(incx == 1 && incy == 1)
    {



 goto L20;
    }




    i__1 = 1;
    i__2 = 1 + (n - 1) * incx;
    i__3 = incx;
    for(i__ = i__1;
        i__3 < 0 ? i__ >= i__2 : i__ <= i__2;
        i__ += i__3)
    {



 i__1 = i__;
 stemp = stemp + x[(i__1)-1] * y[(i__1)-1];




    }
    ret_val = stemp;
L30:
    tmp__1 = ret_val;
    return tmp__1;




L20:
    i__2 = n;
    for(i__ = 1;
        i__ <= i__2;
        ++i__)
    {



 i__1 = i__;
 stemp = stemp + x[(i__1)-1] * y[(i__1)-1];




    }
    ret_val = stemp;
    return ret_val;
}
