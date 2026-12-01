struct sub_10f9_t sub_10f9(struct sub_10f9_t arg1) {
    if (arg1.count <= 1) {
        struct sub_10f9_t ret = {0};
        return ret;
    }

    bool first = false;
    bool second = false;
    u32 first_val = 0;
    u32 second_val = 0;
    for (u32 i = 0; i < arg1.count; i++) {
        u32 val = arg1.values[i];
        if (!first) {
            first_val = val;
            first = true;
        } else if (val < first_val) {
            second_val = first_val;
            second = true;
            first_val = val;
        } else if (val > first_val) {
            if (!second || val < second_val) {
                second_val = val;
                second = true;
            }
        }
    }

    struct sub_10f9_t ret = {0};
    if (second) {
        ret.ret = 2;
        ret.value = second_val;
    } else {
        ret.ret = 0;
    }
    return ret;
}
