void func0(double *x, double a, double b, double h) {
    double result = 0.0;

    if (a < b) {
        for (; a <= b; a += h)
            result += h;
    } else if (a > b) {
        for (; a >= b; a -= h)
            if (a == result)
                result += h;
    } else {
        for (; a <= b; a += h)
            if (a == result)
                result -= h;
    }

    if (result >= b)
        (*x)++;
}
