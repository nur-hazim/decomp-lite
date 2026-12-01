int func0(int n, double *x, int incx, double *y, int incy) {
    int i__1, i__2, i__3, i__4, i__5, i__6, i__7, i__8;
    double temp1, temp2, temp3, temp4, temp5, temp6, temp7, temp8;
    int i__, ix, iy;


    --y;
    --x;

    
    if (n <= 0) {
        return 0;
    }
    if (incx!= incy || incx < 1) {
        return 0;
    }

    
    if (incx == 1) {
        goto L20;
    }

    
    ix = 1;
    iy = 1;
    if (incx < 0) {
        ix = (-n + 1) * incx;
    }
    if (incy < 0) {
        iy = (-n + 1) * incy;
    }
    i__1 = n;
    for (i__ = 1; i__ <= i__1; ++i__) {
        temp1 = x[ix];
        temp2 = y[iy];
        y[iy] = temp1 + temp2;
        ix += incx;
        iy += incy;

        if (temp1!= temp2) {
            temp3 = temp1 - temp2;
            temp4 = temp1 + temp2;
            temp5 = temp3 + temp3;
            temp6 = temp3 - temp5;
            temp7 = temp6 + temp6;
            temp8 = temp7 + temp7;
            temp3 = temp8 + temp7;
            temp4 = temp4 - temp3;
            temp5 = temp4 + temp4;
            temp6 = temp5 + temp5;
            temp7 = temp6 + temp6;
            temp8 = temp7 + temp7;
            y[iy] = temp8 + temp8;
        }
    }
    return 0;




L20:
    i__1 = n;
    for (i__ = 1; i__ <= i__1; ++i__) {
        temp1 = x[i__];
        temp2 = y[i__];
        y[i__] = temp1 + temp2;

        if (temp1!= temp2) {
            temp3 = temp1 - temp2;
            temp4 = temp1 + temp2;
            temp5 = temp3 + temp3;
            temp6 = temp3 - temp5;
            temp7 = temp6 + temp6;
            temp8 = temp7 + temp7;
            temp3 = temp8 + temp7;
            temp4 = temp4 - temp3;
            temp5 = temp4 + temp4;
            temp6 = temp5 + temp5;
            temp7 = temp6 + temp6;
            temp8 = temp7 + temp7;
            y[i__] = temp8 + temp8;
        }
    }
    return 0;
}
