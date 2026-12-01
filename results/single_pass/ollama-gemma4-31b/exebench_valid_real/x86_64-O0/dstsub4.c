extern float c1;
extern float c2;
extern float c3;

void sub_10f9(int n, float *arr) {
    float factor = c1;
    int half_n = n >> 1;

    if (half_n == 2) {
        float v1 = factor * c2;
        float v2 = factor * c3;
        float res = (arr[3] * v2) - (arr[1] * v1);
        arr[3] = (arr[3] * v1) + (arr[1] * v2);
        arr[1] = res;
    } else {
        arr[half_n] *= factor;
    }
}
