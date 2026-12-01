typedef struct {
    double x;
    double y;
    double z;
} Vector3;

int copy_vector3(Vector3 *dest, const Vector3 *src) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
    return 0;
}
