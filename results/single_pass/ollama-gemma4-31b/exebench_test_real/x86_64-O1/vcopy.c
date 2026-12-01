typedef struct {
    double x;
    double y;
    double z;
} Vec3;

void vec3_copy(const Vec3 *src, Vec3 *dest) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
