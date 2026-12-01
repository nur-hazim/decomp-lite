void push(float *buffer, int *head, int *tail, float value)
{
    buffer[*tail] = value;
    *tail = *tail + 1;
    if (*tail >= *head) {
        *tail = *tail - *head;
    }
}
