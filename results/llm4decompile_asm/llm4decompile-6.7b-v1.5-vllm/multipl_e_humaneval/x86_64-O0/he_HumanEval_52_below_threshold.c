bool sub_10f9(struct s_10f4 arg1) {
    for (size_t i = 0; i < arg1.arg2; i++) {
        if (arg1.arg0[i] >= arg1.arg3) {
            return false;
        }
    }
    return true;
}
