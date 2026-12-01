ull sub_10f9(long p_1100) {
    ull lv_1101 = 0;
    ull lv_1102 = 1;
    ull lv_1103 = 0;
    while (p_1100 > 0) {
        ull lv_1104 = p_1100 % 10;
        if (lv_1104 % 2 != 0) {
            lv_1103 = 1;
            lv_1101 = lv_1101 * lv_1104;
        }
        p_1100 = p_1100 / 10;
    }
    if (lv_1103 == 0) {
        return 0;
    }
    return lv_1101;
}
