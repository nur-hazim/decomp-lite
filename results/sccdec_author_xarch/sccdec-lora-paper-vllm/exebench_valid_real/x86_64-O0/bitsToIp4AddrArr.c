uchar sub_10f9(int param1, uchar *param2) {
    param2[0] = (param1 >> 24) & 0xFF;
    param2[1] = (param1 >> 16) & 0xFF;
    param2[2] = (param1 >> 8) & 0xFF;
    param2[3] = param1 & 0xFF;
    return 0;
}
