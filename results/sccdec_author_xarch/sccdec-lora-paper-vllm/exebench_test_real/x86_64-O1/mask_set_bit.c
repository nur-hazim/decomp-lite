 void sub_112e(Assistant *p, Assistant_1128 a1, Assistant_1128 a2) {
    if (a2) {
        p->_m1130 |= (1UL << a1);
    } else {
        p->_m1130 &= ~(1UL << a1);
    }
}
