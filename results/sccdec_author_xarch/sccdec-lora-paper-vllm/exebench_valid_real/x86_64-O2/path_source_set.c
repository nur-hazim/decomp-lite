void sub_1160(u16 *a1, u16 a2) {
 u16 tmp;

 tmp = *a1;
 tmp &= 0xFFFFFFF1;
 tmp |= (a2 & 0x0000000E);
 *a1 = tmp;
}
