typedef struct {
    float x;
    float y;
    float z;
} Vec3;

void vec3_max(Vec3 *dst, const Vec3 *src) {
    if (src->x > dst->x) {
        dst->x = src->x;
    }
    if (src->y > dst->y) {
        dst->y = src->y;
    }
    if (src->z > dst->z) {
        dst->z = src->z;
    }
}
