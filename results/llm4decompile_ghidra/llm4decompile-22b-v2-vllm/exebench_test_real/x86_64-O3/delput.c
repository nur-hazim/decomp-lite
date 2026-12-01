void push(float *buffer, int *idx, float data) {
    int start = *idx;
    buffer[start] = data;
    start++;
    if (start >= *(idx + 1)) {
        start -= *(idx + 1);
    }
    *idx = start;
}
