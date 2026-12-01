static int func0(int fd, int block, void *unused1, void *unused2) {
    if (block > 0)
        rlimit_nofile_cur = 0;
    else
        rlimit_nofile_cur = fd;
    return 0;
}
