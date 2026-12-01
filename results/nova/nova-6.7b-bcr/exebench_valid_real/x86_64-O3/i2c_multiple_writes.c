int func0(int fd, int seals, const char *err_msg) {
    int r;

    do
        r = fcntl(fd, F_ADD_SEALS, seals);
    while (r == -1 && errno == EINTR);

    if (r == -1)
        return -1;
    if (r!= seals)
        return -1;

    return r;
}
