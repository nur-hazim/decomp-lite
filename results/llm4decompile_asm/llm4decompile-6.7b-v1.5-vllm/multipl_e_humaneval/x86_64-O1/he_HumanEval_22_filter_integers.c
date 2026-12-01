int sub_1119(struct s_info *arg1, size_t arg2) {
    size_t i, j, k;
    struct s_info *tmp;

    for (i = 0, j = 0; i < arg2; i++) {
        if (arg1[i].type == 2) {
            j++;
        }
    }
    if (j) {
        tmp = malloc(j * sizeof(struct s_info));
        for (i = 0, k = 0; i < arg2; i++) {
            if (arg1[i].type == 2) {
                tmp[k] = arg1[i];
                k++;
            }
        }
        for (i = 0; i < arg2; i++) {
            arg1[i] = tmp[i];
        }
        free(tmp);
    }
    return 0;
}
