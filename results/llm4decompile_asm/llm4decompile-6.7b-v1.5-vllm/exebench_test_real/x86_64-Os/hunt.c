void sub_10f9(float *arr, size_t n, size_t *i, float val)
{
    size_t step;
    bool ascending;

    ascending = arr[1] > arr[0];
    step = 1;
    *i = 0;
    while (*i + step < n) {
        if (ascending ^ (arr[*i + step] <= val)) {
            *i += step;
            step = 1;
        } else {
            step *= 2;
        }
    }
    if (step == 1) {
        if (ascending ^ (arr[*i] <= val)) {
            *i += 1;
        }
    } else {
        step /= 2;
        while (step) {
            if (ascending ^ (arr[*i + step] <= val)) {
                *i += step;
            }
            step /= 2;
        }
    }
}
