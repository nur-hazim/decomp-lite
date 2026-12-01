struct Vector3 {
    int x;
    int y;
    int z;
};

void copy_vector(struct Vector3 *dest, const struct Vector3 *src) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
