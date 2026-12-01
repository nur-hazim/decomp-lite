typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec4;

void scale_vectors(Vec4 *vecs, float s1, float s2, float s3) {
    vecs[0].x *= s1;
    vecs[0].y *= s1;
    vecs[0].z *= s1;

    vecs[1].x *= s2;
    vecs[1].y *= s2;
    vecs[1].z *= s2;

    vecs[2].x *= s3;
    vecs[2].y *= s3;
    vecs[2].z *= s3;
}
