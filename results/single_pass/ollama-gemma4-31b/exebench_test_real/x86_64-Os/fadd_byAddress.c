float global_offset1;
float global_offset2;

float update_and_sum(float *val1, float *val2) {
    *val1 += global_offset1;
    *val2 += global_offset2;
    return *val1 + *val2;
}
