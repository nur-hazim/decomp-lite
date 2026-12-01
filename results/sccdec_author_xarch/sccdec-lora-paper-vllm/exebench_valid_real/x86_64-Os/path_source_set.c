 void sub_112c(u8 *a1, u8 a2) {
 u8 v1 = *a1;
 u8 v2 = a2 & 0x0E;
 u8 v3 = v1 & 0xF1;
 u8 v4 = v3 | v2;
 *a1 = v4;
 return;
}
