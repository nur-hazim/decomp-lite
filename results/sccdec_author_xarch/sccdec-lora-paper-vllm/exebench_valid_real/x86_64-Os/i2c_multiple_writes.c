 int sub_1119(int file, int size, char *buffer) {
    int ret;
    ret = write(file, buffer, (size_t)size);
    if (ret == -1)
        return -1;
    if (ret != size)
        return -1;
    return ret;
}
