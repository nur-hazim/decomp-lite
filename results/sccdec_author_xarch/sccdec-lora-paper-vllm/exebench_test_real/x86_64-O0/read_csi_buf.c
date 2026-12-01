uchar sub_118e(uchar *a0, int a1, int a2) {
    int result;
    result = read(a1, a0, (size_t) a2);
    if (result != 0) {
        return result;
    }
    return 0;
}
