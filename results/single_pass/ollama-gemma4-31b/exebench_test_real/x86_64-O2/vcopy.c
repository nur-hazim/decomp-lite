typedef struct {
    double x;
    double y;
    double z;
} Vec3;

void vec3_copy(const Vec3 *src, Vec3 *dst) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
