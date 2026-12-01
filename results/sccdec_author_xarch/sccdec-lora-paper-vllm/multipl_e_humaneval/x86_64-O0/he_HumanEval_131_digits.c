ull sub_10f9(long p_1100) {
    long lv1_input;
    ull lv2_i;
    ull lv3_result;
    ull lv4_tmp;
    bool lv5_tmp;
    lv3_result = 1;
    lv5_tmp = false;
    lv1_input = p_1100;
    if ((lv1_input == 0)) {
        return 0;
    }
    lv4_tmp = lv1_input % 10;
    if ((lv4_tmp & 1) != 0) {
        lv3_result = lv3_result * lv4_tmp;
        lv5_tmp = true;
    }
    lv1_input = lv1_input / 10;
    while (true) {
        if (!(lv1_input > 0)) {
            break;
        }
        lv4_tmp = lv1_input % 10;
        if ((lv4_tmp & 1) != 0) {
            lv3_result = lv3_result * lv4_tmp;
            lv5_tmp = true;
        }
        lv1_input = lv1_input / 10;
    }
    if (lv5_tmp) {
        return lv3_result;
    } else {
        return 0;
    }
}
