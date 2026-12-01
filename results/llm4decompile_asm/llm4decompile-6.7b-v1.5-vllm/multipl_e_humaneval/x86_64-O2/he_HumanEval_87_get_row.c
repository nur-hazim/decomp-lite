struct s_1120 sub_1120(struct s_1120 arg1) {
    size_t i, j, k;
    size_t count = 0;
    for (i = 0; i < arg1.s1; i++) {
        for (j = 0; j < arg1.s2; j++) {
            if (arg1.s3[i].s1[j] == arg1.s4) {
                count++;
            }
        }
    }
    struct s_1120 ret;
    ret.s1 = count;
    ret.s2 = malloc(count * sizeof(struct s_1120));
    k = 0;
    for (i = 0; i < arg1.s1; i++) {
        for (j = arg1.s3[i].s2 - 1; j >= 0; j--) {
            if (arg1.s3[i].s1[j] == arg1.s4) {
                ret.s2[k].s1 = i;
                ret.s2[k].s2 = j;
                k++;
            }
        }
    }
    return ret;
}
