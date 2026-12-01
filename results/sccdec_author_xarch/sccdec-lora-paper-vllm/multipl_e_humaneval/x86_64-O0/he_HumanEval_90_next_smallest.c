
struct sub_10f9_result sub_10f9(struct sub_10f9_t_1* a0, struct sub_10f9_t_1 a1) {
    struct sub_10f9_result ret = {0};
    if (a1.high <= 1) {
        return ret;
    }
    bool_t a2 = false;
    bool_t a3 = false;
    u8 a4 = 0;
    u8 a5 = 0;
    u8 a6 = 0;
    while (a6 < a1.high) {
        u8 a7 = a1.low[a6];
        if (!a2) {
            a4 = a7;
            a2 = true;
        } else {
            if (a7 < a4) {
                a5 = a4;
                a3 = true;
                a4 = a7;
            } else {
                if (a7 > a4) {
                    if (!a3) {
                        if (a7 < a5) {
                            a5 = a7;
                            a3 = true;
                        }
                    }
                }
            }
        }
        a6++;
    }
    ret.high = 0;
    ret.low = 0;
    if (a3) {
        ret.high = 2;
        ret.low = a5;
    } else {
        ret.high = 0;
    }
    return ret;
}
