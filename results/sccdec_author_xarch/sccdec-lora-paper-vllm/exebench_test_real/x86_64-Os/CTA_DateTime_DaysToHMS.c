uchar sub_10f9(int *H, int *M, int *S, double t) {
    int t_sec = (int) (t * 3600);
    *H = t_sec / 3600;
    *M = (t_sec - *H * 3600) / 60;
    *S = t_sec - *H * 3600 - *M * 60;
    return 0;
}
