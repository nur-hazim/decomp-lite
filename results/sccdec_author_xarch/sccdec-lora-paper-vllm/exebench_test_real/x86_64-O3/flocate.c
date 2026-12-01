 int sub_1160(float *p, int n, float key) {
    int low, high, mid;
    float *q;
    bool ascending;

    q = p - 1;
    if (n == 1) {
        if (q[1] == key)
            return 0;
        else
            return -1;
    }
    if (q[1] < q[2])
        ascending = true;
    else
        ascending = false;
    low = 0;
    high = n + 1;
    while (high - low > 1) {
        mid = (high + low) >> 1;
        if (key < q[mid]) {
            if (ascending)
                high = mid;
            else
                low = mid;
        } else if (key == q[mid])
            low = high = mid;
        else {
            if (ascending)
                low = mid;
            else
                high = mid;
        }
    }
    if (q[n] == key)
        return n - 1;
    else
        return low - 1;
}
