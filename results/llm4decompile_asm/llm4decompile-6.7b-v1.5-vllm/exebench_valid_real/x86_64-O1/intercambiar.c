void sub_112e(struct s_info *arg1, struct s_info *arg2) {
    if (arg1 != arg2) {
        struct s_info tmp = *arg1;
        *arg1 = *arg2;
        *arg2 = tmp;
    }
}
