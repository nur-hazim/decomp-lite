typedef struct {
    double x;
    double y;
    double z;
} Vector3;

Vector3* vec3_add(Vector3 *a, const Vector3 *b) {
    a->x += b->x;
    a->y += b->y;
    a->z += b->z;
    return a;
}
