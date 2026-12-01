struct Pair {
    int x;
    int y;
};

void copy_pair(const struct Pair *src, struct Pair *dest) {
    dest->x = src->x;
    dest->y = src->y;
}
