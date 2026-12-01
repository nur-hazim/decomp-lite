extern float constant_1;
extern float constant_2;

float update_and_sum(float *val1, float *val2) {
    *val1 += constant_1;
    *val2 += constant_2;
    return *val1 + *val2;
}
