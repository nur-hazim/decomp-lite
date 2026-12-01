char *sub_10f9(long p_1100,long p_1101,long p_1102,long p_1103) {

    long lv_1104;
    long lv_1105;
    long lv_1106;
    long lv_1107;
    long lv_1108;
    long lv_1109;
    char* lv_1110;
    long i;
    lv_1104 = (p_1102 < p_1100) ? p_1100 : p_1102;
    lv_1105 = (p_1103 < p_1101) ? p_1101 : p_1103;
    if (lv_1104 > lv_1105) {
        lv_1110 = "false";
        return lv_1110;
    }
    lv_1106 = lv_1105 - lv_1104;
    if (lv_1106 < 2) {
        lv_1110 = "true";
        return lv_1110;
    }
    lv_1107 = 2;
    while ((lv_1107 * lv_1107) < lv_1106) {
        if ((lv_1106 % lv_1107) == 0) {
            lv_1110 = "false";
            return lv_1110;
        }
        lv_1107 = lv_1107 + 1;
    }
    lv_1110 = "true";
    return lv_1110;
}
