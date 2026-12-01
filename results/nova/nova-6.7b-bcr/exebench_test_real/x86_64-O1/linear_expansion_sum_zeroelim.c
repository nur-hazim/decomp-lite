int func0(int n, double *x, int incx, double *y, int incy) {
    int i__1, i__2, i__3, i__4, i__5, i__6, i__7, i__8;
    double temp1, temp2, temp3, temp4, temp5, temp6, temp7, temp8;
    int i__, ix, iy;





    
    --y;
    --x;

    
    if (n <= 0) {
        return 0;
    }
    if (incx!= 1 || incy!= 1) {

        
        ix = 1;
        iy = 1;
        if (incx < 0) {
            ix = (-n + 1) * incx;
        }
        if (incy < 0) {
            iy = (-n + 1) * incy;
        }
        i__1 = iy + incy * (n - 1);
        i__2 = ix + incx * (n - 1);
        i__3 = iy;
        i__4 = ix;
        for (i__5 = 1; i__5 <= n; ++i__) {
            temp1 = x[i__4];
            temp2 = y[i__3];
            temp3 = temp1 + temp2;
            temp4 = temp1 - temp2;
            temp5 = temp1 + temp2;
            temp6 = temp1 - temp2;
            temp7 = temp1 + temp2;
            temp8 = temp1 - temp2;
            y[i__3] = temp3 - temp8;
            temp1 = temp4 + temp7;
            temp2 = temp6 - temp5;
            temp3 = temp1 + temp2;
            temp4 = temp1 - temp2;
            temp5 = temp1 + temp2;
            temp6 = temp1 - temp2;
            temp7 = temp1 + temp2;
            temp8 = temp1 - temp2;
            x[i__4] = temp4 + temp8;

            ix += incx;
            iy += incy;
            i__3 = iy;
            i__4 = ix;
        }
    } else {
        i__ = 0;
        ix = 1;
        iy = 1;
        i__1 = iy + incy * (n - 1);
        i__2 = ix + incx * (n - 1);
        i__3 = iy;
        i__4 = ix;
        for (i__5 = 1; i__5 <= n; ++i__) {
            temp1 = x[i__4];
            temp2 = y[i__3];
            temp3 = temp1 + temp2;
            temp4 = temp1 - temp2;
            temp5 = temp1 + temp2;
            temp6 = temp1 - temp2;
            temp7 = temp1 + temp2;
            temp8 = temp1 - temp2;
            y[i__3] = temp3 - temp8;
            temp1 = temp4 + temp7;
            temp2 = temp6 - temp5;
            temp3 = temp1 + temp2;
            temp4 = temp1 - temp2;
            temp5 = temp1 + temp2;
            temp6 = temp1 - temp2;
            temp7 = temp1 + temp2;
            temp8 = temp1 - temp2;
            x[i__4] = temp4 + temp8;

            i__ += 1;
            ix += 1;
            iy += 1;
            i__3 = iy;
            i__4 = ix;
        }
    }

    return 0;



}
