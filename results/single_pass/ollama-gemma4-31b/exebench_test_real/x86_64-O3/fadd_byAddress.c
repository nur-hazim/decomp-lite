float const_val1;
float const_val2;

float update_and_sum(float *a, float *b) {
    *a += const_val1;
    *b += const_val2;
    return *a + *b;
}
