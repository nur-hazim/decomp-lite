typedef struct {
    int x;
    int y;
    int z;
} Vec3;

void copy_vec3(Vec3 *dest, const Vec3 *src) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
