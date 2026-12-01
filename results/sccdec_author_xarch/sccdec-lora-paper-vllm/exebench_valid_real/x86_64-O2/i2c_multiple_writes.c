 int sub_1120(int file, int size, char *buffer) {
    int ret;
    ret = write(file, buffer, (size_t)size);
    if (ret == -1 || ret != size)
        return -1;
    return ret;
}
