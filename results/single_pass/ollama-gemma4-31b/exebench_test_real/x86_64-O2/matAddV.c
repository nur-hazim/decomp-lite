typedef struct {
    double x;
    double y;
    double z;
} Vector3;

void add_vectors(Vector3 *dest, const Vector3 *src) {
    dest->x += src->x;
    dest->y += src->y;
    dest->z += src->z;
}
