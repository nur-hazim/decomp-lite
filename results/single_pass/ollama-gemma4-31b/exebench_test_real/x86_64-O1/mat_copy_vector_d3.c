typedef struct {
    double x;
    double y;
    double z;
} Vector3;

void copy_vector(Vector3 *dest, const Vector3 *src) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
