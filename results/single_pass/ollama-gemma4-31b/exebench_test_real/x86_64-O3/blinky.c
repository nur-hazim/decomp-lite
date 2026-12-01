struct Data {
    int x;
    int y;
};

void copy_data(const struct Data *src, struct Data *dest) {
    dest->x = src->x;
    dest->y = src->y;
}
