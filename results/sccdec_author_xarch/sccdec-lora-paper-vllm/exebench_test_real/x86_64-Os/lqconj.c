 struct vector *sub_10f9(struct vector *a, struct vector *b) {
    b->x = a->x;
    b->y = -a->y;
    b->z = -a->z;
    b->w = -a->w;
    return b;
}
