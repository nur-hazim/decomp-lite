extern float g_increment;

void update_stats(int *count, float *value, unsigned char *offset) {
    (*count)++;
    *value += g_increment;
    *offset += 4;
}
