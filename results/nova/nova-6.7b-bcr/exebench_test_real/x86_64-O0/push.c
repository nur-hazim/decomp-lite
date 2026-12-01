void func0(char c, char *buf, int *index) {
    if (*index < BUF_SIZE) {
        buf[(*index)++] = c;
    }
}
