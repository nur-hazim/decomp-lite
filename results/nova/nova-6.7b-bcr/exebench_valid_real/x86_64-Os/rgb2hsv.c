static void func0(int r, int g, int b, int *h, int *s, int *v)
{
    int max = r > g? r : g;
    max = max > b? max : b;
    if (max == 0) {
        *h = *s = *v = 0;
        return;
    }

    int min = r < g? r : g;
    min = min < b? min : b;
    int delta = max - min;

    if (delta == 0) {
        *h = 0;
    } else if (max == r) {
        *h = (g - b) * 600 / delta;
    } else if (max == g) {
        *h = (b - r) * 60 / delta + 120;
    } else {
        *h = (r - g) * 60 / delta + 240;
    }
    if (*h < 0)
        *h += 360;

    *s = max * 255 / max;
    *v = max;
}
