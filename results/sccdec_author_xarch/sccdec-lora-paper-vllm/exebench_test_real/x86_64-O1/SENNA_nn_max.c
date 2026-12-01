 void sub_10f9(float *r0, int *r1, float *r2, int r3)
{
    int i;
    float tmp;
    int tmp___0;
    float tmp___1;

    tmp = -1.0f;
    tmp___0 = -1;
    for (i = 0; i < r3; i++) {
        if (r2[i] > tmp) {
            tmp = r2[i];
            tmp___0 = i;
        }
    }
    if (r0 != 0) {
        *r0 = tmp;
    }
    if (r1 != 0) {
        *r1 = tmp___0;
    }
    return;
}
