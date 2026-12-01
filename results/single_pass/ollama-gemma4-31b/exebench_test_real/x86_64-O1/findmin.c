void mark_min_elements(int *src, int *dest) {
    int min = src[0];
    for (int i = 1; i < 4; i++) {
        if (src[i] < min) {
            dest[0] = 0;
            dest[1] = 0;
            dest[2] = 0;
            dest[3] = 0;
            dest[i] = 1;
            min = src[i];
        } else if (src[i] == min) {
            dest[i] = 1;
        }
    }
}
