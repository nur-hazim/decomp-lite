extern float constant_1;
extern float constant_2;

float update_and_sum(float *a, float *b) {
    *a = *a + constant_1;
    *b = *b + constant_2;
    return *a + *b;
}
