uchar sub_10f9(struct DATA_8042000 data_8042000) {
    if (data_8042000.length < 2) {
        return 1;
    }
    for (uchar i = 0; i < data_8042000.length - 1; i++) {
        if (data_8042000.data[i] > data_8042000.data[i + 1]) {
            return 0;
        }
        if (i + 2 < data_8042000.length && data_8042000.data[i] == data_8042000.data[i + 2]) {
            return 0;
        }
    }
    return 1;
}
