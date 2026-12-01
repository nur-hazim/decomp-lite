typedef struct {
    double v[4];
} Vector4;

void separate_vector_components(const Vector4 *src, double *xyz, double *w) {
    int i;
    for (i = 0; i < 3; ++i) {
        xyz[i * 3 + 0] = src[i].v[0];
        xyz[i * 3 + 1] = src[i].v[1];
        xyz[i * 3 + 2] = src[i].v[2];
    }

    w[0] = src[0].v[3];
    w[1] = src[1].v[3];
    w[2] = src[2].v[3];
}
