struct s1119 sub_1119(size_t x) {
    struct s1119 ret;
    ret.x = x;
    ret.y = malloc(x * sizeof(int));
    if (ret.y == NULL) {
        return ret;
    }
    for (size_t i = 0; i < x; i++) {
        ret.y[i] = x;
    }
    return ret;
}
