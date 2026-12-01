typedef struct {
    float x;
    float y;
    float z;
} Vec3;

void vec3_min(Vec3 *dest, const Vec3 *src) {
    if (dest->x > src->x) {
        dest->x = src->x;
    }
    if (dest->y > src->y) {
        dest->y = src->y;
    }
    if (dest->z > src->z) {
        dest->z = src->z;
    }
}
