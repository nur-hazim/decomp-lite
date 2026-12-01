void sub_10f9(unsigned char b, unsigned char c, unsigned int *a, unsigned int *d, unsigned int *e)
{
 *e = (b >> 2) & 1;
 *a = (b >> 3) & 0xFF;
 *d = *a + c;
}
