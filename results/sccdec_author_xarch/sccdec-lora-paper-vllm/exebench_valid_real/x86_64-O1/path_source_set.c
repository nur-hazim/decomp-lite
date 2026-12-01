 void sub_112e(u16 *a1, u16 a2) {
    u16 v1 = *a1;
    u16 v2 = a2;
    u16 result;
    result = (v1 & ~0x00000000e) | (v2 & 0x00000000e);
    *a1 = result;
    return;
}
