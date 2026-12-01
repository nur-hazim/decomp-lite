void sub_116e(unsigned char *a, unsigned char *b)
{
 unsigned char a1 = *a;
 unsigned char b1 = *b;
 unsigned char b2;
 unsigned char b3;
 unsigned char b4;

 b2 = b1 < 159;
 b3 = a1 < 160 ? 112 : 176;
 b4 = b2 ? (b1 & 128) ? 32 : 31 : 126;
 *a = (a1 - b3) * 2 - b2;
 *b = b1 - b4;
}
