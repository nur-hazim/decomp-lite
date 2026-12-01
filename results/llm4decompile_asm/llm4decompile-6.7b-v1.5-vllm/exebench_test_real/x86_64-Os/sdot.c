float sub_10f9(long n, float x[], float y[], float xout[], long yout)
{
 float sum;

 sum = 0.0;
 i__1 = 0;
 if(n > 0)
  goto L20;
 return sum;
 L10: sum += x[i__1] * y[i__1];
 i__1++;
 if(i__1 < n)
  goto L10;
 return sum;
 L20: if(yout == 1L && n % 5L == 0L)
  goto L40;
 i__1 = 0;
 if(n < 0)
  goto L30;
 goto L10;
 L30: i__1 = 1 + (n - 1) * yout;
 i__m1 = 1;
 i__2 = 1 + (n - 1) * yout;
 i__m2 = 1;
 goto L50;
 L40: i__1 = 0;
 i__m1 = yout;
 i__2 = 0;
 i__m2 = yout;
 goto L50;
 L50: i__3 = 0;
 i__4 = 0;
 if(i__1 > i__2)
  goto L70;
 i__3 = i__1;
 i__4 = i__2;
 goto L60;
 L70: i__3 = i__2;
 i__4 = i__1;
 L60: if(i__3 == i__4)
  goto L10;
 i__3 += i__m1;
 i__4 += i__m2;
 sum += x[i__3 - 1] * y[i__4 - 1];
 goto L50;
}
