void
find_min_max(int *a, int *b)
{
    int i, min, max;

    min = max = a[0];
    for (i = 1; i < 4; i++) {
        if (a[i] < min) {
            min = a[i];
            b[0] = 0;
            b[i] = 1;
        } else if (a[i] == min) {
            b[i] = 1;
        }
        if (a[i] > max) {
            max = a[i];
            b[i] = 0;
        }
    }
}
