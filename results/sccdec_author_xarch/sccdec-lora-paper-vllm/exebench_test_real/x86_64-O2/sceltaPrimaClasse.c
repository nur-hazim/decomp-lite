uchar sub_1160(struct UnitInformation *arg0, uchar arg1) {
    uchar i;
    for (i = 0; i < arg1; i++) {
        if (arg0[i].status == 0) {
            arg0[i].status = 1;
            return i + 1;
        }
    }
    return 0;
}
