typedef struct {
    double x;
    double y;
    double z;
} Vector3;

Vector3* vector3_add(Vector3* dest, const Vector3* src) {
    dest->x += src->x;
    dest->y += src->y;
    dest->z += src->z;
    return dest;
}
