int sub_116e(char *path, int *slash_count, int *slash_pos) {
    int i;
    int slash_count_ = 0;
    int slash_pos_ = 0;

    for (i = 0; path[i] != '\0' && i < 256; i++) {
        if (path[i] == '/') {
            slash_count_++;
            slash_pos_ = i;
        }
    }

    *slash_count = slash_count_;
    *slash_pos = i;

    return slash_pos_;
}
