struct Pair {
    int x;
    int y;
};

void copy_pair(const struct Pair *src, struct Pair *dst) {
    dst->x = src->x;
    dst->y = src->y;
}
