typedef struct {
    double x;
    double y;
    double z;
} Vector3;

void copy_vector3(const Vector3 *src, Vector3 *dst) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}
