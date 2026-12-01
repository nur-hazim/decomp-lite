uchar_array sub_1119(uchar_array a) {
    size_t n = a.length;
    uchar* data = (uchar*)malloc(n * sizeof(uchar));
    if (data == NULL && n > 0) {
        uchar_array res = {NULL, 0};
        return res;
    }
    for (size_t i = 0; i < n; i++) {
        data[i] = a.data[i] + 1;
    }
    uchar_array res = {data, n};
    return res;
}
