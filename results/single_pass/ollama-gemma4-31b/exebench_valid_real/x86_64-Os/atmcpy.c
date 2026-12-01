typedef struct {
    double x;
    double y;
    double z;
} Vector3;

void copy_vector3(const Vector3 *src, Vector3 *dest) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
