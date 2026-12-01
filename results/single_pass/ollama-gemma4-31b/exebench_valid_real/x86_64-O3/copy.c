typedef struct {
    float x;
    float y;
    float z;
} Vector3;

void copy_vector3(Vector3 *dest, const Vector3 *src) {
    dest->x = src->x;
    dest->y = src->y;
    dest->z = src->z;
}
