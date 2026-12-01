uchar_2_t sub_1119(uchar_1_t a, uchar_1_t b, uchar_1_t c) {
    uchar_1_t min = (((b) < (c)) ? (b) : (c));
    uchar_1_t sum = a + min;
    uchar_1_t diff = c - min;
    uchar_2_t result;
    result.len = 2;
    result.data = malloc(2 * sizeof(uchar_1_t));
    if (result.data) {
        result.data[0] = sum;
        result.data[1] = diff;
    }
    return result;
}
