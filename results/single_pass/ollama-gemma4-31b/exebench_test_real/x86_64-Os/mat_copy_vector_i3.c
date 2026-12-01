struct Point {
    int x;
    int y;
    int z;
};

void copy_point(struct Point *dest, const struct Point *src) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
