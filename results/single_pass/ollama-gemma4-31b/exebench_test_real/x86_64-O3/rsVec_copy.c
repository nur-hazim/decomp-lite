typedef struct {
    float x;
    float y;
    float z;
} Vec3;

void vec3_copy(const Vec3 *src, Vec3 *dest) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
