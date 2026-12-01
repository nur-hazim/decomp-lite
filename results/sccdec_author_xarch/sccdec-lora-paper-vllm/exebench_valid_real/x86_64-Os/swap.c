 void sub_112c(float *a1, float *a2) {
    float tmp;
    if (*a1 > *a2) {
        tmp = *a2;
        *a2 = *a1;
        *a1 = tmp;
    }
}
