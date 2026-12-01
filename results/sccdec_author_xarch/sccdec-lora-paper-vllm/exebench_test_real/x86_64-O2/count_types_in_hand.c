 void sub_1160(struct Point *arg0, int *arg1) {
    int i;
    int j;
    int k;
    int l;
    int m;
    int n;
    int o;
    int p;
    int q;
    int r;
    int s;
    int t;
    int u;
    int v;
    int w;
    int x;
    int y;
    int z;
    *arg1 = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < i; j++) {
            if (arg0[i].x == arg0[j].x) {
                *arg1 = *arg1 + 1;
                break;
            }
        }
        if (i == 0) {
            *arg1 = *arg1 + 1;
        }
    }
}
