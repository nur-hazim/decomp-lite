void func0(float r, float g, float b, float *h, float *s, float *v) {
    float max, min, delta;
    float sum;

    if (r == 0 && g == 0 && b == 0) {
        *h = *s = *v = 0;
        return;
    }

    sum = r + g + b;
    max = (r > g)? (r > b)? r : b : (g > b)? g : b;
    min = (r < g)? (r < b)? r : b : (g < b)? g : b;
    delta = max - min;

    *v = max;

    if (max!= 0)
        *s = delta / max;
    else
        *s = 0;

    if (*s == 0)
        *h = 0;
    else {
        if (r == max)
            *h = (g - b) / delta;
        else if (g == max)
            *h = 2 + (b - r) / delta;
        else
            *h = 4 + (r - g) / delta;

        *h *= 60;
        if (*h < 0)
            *h += 360;
    }
}
