uchar sub_10f9(struct DATA *data, uchar size) {
    uchar i;
    uchar sum = 0;
    for (i = 0; i < size; i++) {
        sum += data[i];
        if (sum < 0) {
            return 1;
        }
    }
    return 0;
}
