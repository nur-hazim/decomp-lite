void sub_10f9(unsigned char x, unsigned char y, unsigned char len, unsigned char mode, unsigned char *table, unsigned char *dst) {
 unsigned char *p = dst;
 unsigned char a, b;

 a = (x & 0xAA) | (y & 0x55);
 b = (x << 1) & 0xAA | (y & 0x55);

 switch (mode) {
 case 0:
 case 1:
 case 2:
 case 3:
 case 4:
 case 5:
 case 6:
  while (len) {
   if (a & 0x03) *p++ = table[a & 0x03];
   if (!--len) break;
   if (b & 0x03) *p++ = table[b & 0x03];
   if (!--len) break;
   a >>= 2;
   if (a & 0x03) *p++ = table[a & 0x03];
   if (!--len) break;
   b >>= 2;
   if (b & 0x03) *p++ = table[b & 0x03];
   if (!--len) break;
   a >>= 4;
   if (a & 0x03) *p++ = table[a & 0x03];
   if (!--len) break;
   b >>= 4;
   if (b & 0x03) *p++ = table[b & 0x03];
   if (!--len) break;
   a >>= 6;
   if (a < 0x40) *p++ = table[a];
   if (!--len) break;
   b >>= 6;
   if (b < 0x40) *p++ = table[b];
   if (!--len) break;
  }
  break;
 case 7:
  while (len) {
   if (a & 0x03) *p++ = table[a & 0x03];
   if (!--len) break;
   if (b & 0x03) *p++ = table[b & 0x03];
   if (!--len) break;
   a >>= 2;
   if (a & 0x03) *p++ = table[a & 0x03];
   if (!--len) break;
   b >>= 2;
   if (b & 0x03) *p++ = table[b & 0x03];
   if (!--len) break;
   a >>= 4;
   if (a & 0x03) *p++ = table[a & 0x03];
   if (!--len) break;
   b >>= 4;
   if (b & 0x03) *p++ = table[b & 0x03];
   if (!--len) break;
   a >>= 6;
   if (a < 0x40) *p++ = table[a];
   if (!--len) break;
   b >>= 6;
   if (b < 0x40) *p++ = table[b];
   if (!--len) break;
  }
  break;
 }
}
