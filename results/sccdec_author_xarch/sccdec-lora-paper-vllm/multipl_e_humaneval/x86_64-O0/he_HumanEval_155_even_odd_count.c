ull sub_10f9(long long p_1100) {
    ull lv_111 = 0;
    ull lv_112 = 0;
    if (p_110 == 0) {
        lv_111 = 1;
        return lv_111, lv_112;
    }
    ull lv_113;
    if (p_110 < 0) {
        lv_113 = -p_110;
    } else {
        lv_113 = p_110;
    }
    while (lv_113 != 0) {
        ull lv_114 = lv_113 % 10;
        if ((lv_114 & 1) == 0) {
            lv_111 = lv_111 + 1;
        } else {
            lv_112 = lv_112 + 1;
        }
        lv_113 = lv_113 / 10;
    }
    return lv_111, lv_112;
}
