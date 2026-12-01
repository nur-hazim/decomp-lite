int func0(int *h, int *m, int *s, double t) {
    int sec;
    sec = (int)(t * 3600);
    *h = sec / 3600;
    *m = sec / 60 - (*h * 60);
    *s = sec - (*h * 3600) - (*m * 60);
    return 0;
}
