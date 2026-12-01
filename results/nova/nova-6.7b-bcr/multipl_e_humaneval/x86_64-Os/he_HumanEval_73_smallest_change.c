uint32_t func0(uint32_t *data, size_t size) {
    uint32_t i, j, k;

    for (i = 0, j = size - 1, k = 0; i < size / 2; i++, j--) {
        if (data[i]!= data[j])
            k++;
    }

    return k;
}
