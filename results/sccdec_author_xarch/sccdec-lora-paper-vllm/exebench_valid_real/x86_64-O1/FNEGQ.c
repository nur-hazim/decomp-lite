uchar sub_10f9(struct DUMMY40 *a1, struct DUMMY40 *a2) {
    a1->field0 = (a2->field0 ^ 0x800000000000000000LL);
    a1->field1 = a2->field1;
    return 1;
}
