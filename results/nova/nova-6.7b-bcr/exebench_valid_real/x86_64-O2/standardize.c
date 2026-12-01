void func0(int n, real_t *dx, real_t *dy, real_t *dz, real_t *dvx,
                      real_t *dvy, real_t *dvz) {
    int i;
    for (i = 0; i < n; i++) {
        dx[i] = dvx[i];
        dy[i] = dvy[i];
        dz[i] = dvz[i];
    }
}
