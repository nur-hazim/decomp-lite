extern float g_constant;

void update_metrics(int *counter, float *value, unsigned char *status) {
    *value += g_constant;
    (*counter)++;
    *status += 4;
}
