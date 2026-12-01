void update_state(int *counter, float *value, unsigned char *offset) {
    const float constant = 2000.0f;
    *value += constant;
    (*counter)++;
    *offset += 4;
}
