void
find_min_max(int *a, int *b)
{
    int i, min, max;

    min = max = a[0];
    for (i = 1; i < 4; i++) {
        if (a[i] > max) {
            max = a[i];
            b[i] = 1;
        } else if (a[i] == max) {
            b[i] = 1;
        } else {
            b[i] = 0;
        }
    }
}
