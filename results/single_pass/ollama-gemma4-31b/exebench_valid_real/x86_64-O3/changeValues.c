extern float g_float_constant;

void update_stats(int *count, float *value, unsigned char *status) {
    *value += g_float_constant;
    (*count)++;
    *status += 4;
}
