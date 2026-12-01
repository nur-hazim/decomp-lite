typedef struct {
    float x;
    float y;
    float z;
    float padding;
} Vector3Padded;

void scale_vectors(Vector3Padded *vecs, float s0, float s1, float s2) {
    vecs[0].x *= s0;
    vecs[0].y *= s0;
    vecs[0].z *= s0;

    vecs[1].x *= s1;
    vecs[1].y *= s1;
    vecs[1].z *= s1;

    vecs[2].x *= s2;
    vecs[2].y *= s2;
    vecs[2].z *= s2;
}
