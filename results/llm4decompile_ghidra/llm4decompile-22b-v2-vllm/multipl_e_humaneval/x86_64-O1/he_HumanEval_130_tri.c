struct pascal_row {
    size_t size;
    uint64_t *data;
};

 struct pascal_row
pascal_row(size_t index)
{
    struct pascal_row row;
    row.size = index + 1;
    row.data = malloc(row.size * sizeof(uint64_t));
    if (row.data == NULL) {
        return row;
    }

    for (size_t i = 0; i <= index; i++) {
        if (i % 2 == 0) {
            row.data[i] = i / 2 + 1;
        } else if (i == 1) {
            row.data[i] = 3;
        } else {
            row.data[i] = row.data[i - 1] + row.data[i - 2] + (i + 1) / 2;
        }
    }

    return row;
}
