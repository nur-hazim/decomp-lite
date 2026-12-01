uchar sub_10f9(uchar *a, uchar len) {
    uchar i;
    uchar ret = 0;
    uchar prev;
    uchar curr;
    uchar next;
    if (len < 2) {
        return 1;
    }
    prev = a[0];
    curr = a[1];
    for (i = 1; i < len; i++) {
        next = a[i + 1];
        if (prev > curr && curr > next) {
            ret |= 1;
        } else if (prev < curr && curr < next) {
            ret |= 2;
        }
        prev = curr;
        curr = next;
    }
    return ret;
}
