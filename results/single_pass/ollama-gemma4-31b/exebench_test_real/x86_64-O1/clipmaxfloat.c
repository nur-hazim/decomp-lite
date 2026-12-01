int cap_array(float limit, float *data, long size) {
    if (size <= 0) {
        return 0;
    }

    float *end = data + size;
    while (data < end) {
        if (*data > limit) {
            *data = limit;
        }
        data++;
    }

    return 0;
}
