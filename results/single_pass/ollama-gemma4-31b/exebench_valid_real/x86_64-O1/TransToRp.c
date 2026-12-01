typedef struct {
    double x, y, z, w;
} Vec4;

void split_vec4_components(const Vec4 *src, double *dest_xyz, double *dest_w) {
    int i;
    for (i = 0; i < 3; ++i) {
        dest_xyz[i * 3 + 0] = src[i].x;
        dest_xyz[i * 3 + 1] = src[i].y;
        dest_xyz[i * 3 + 2] = src[i].z;
    }

    dest_w[0] = src[0].w;
    dest_w[1] = src[1].w;
    dest_w[2] = src[2].w;
}
