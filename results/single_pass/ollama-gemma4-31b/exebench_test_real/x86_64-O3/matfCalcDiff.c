typedef struct {
    float x;
    float y;
    float z;
} Vec3;

void vec3_subtract(const Vec3 *a, const Vec3 *b, Vec3 *result) {
    result->x = a->x - b->x;
    result->y = a->y - b->y;
    result->z = a->z - b->z;
}
