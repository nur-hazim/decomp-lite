static void func0(unsigned char *p, unsigned *len)
{
	int c, n;

	n = (*len > 158)? 126 : 158;
	c = (*p >> 3) & 0x01;
	p++;
	*p = (*p & 0x1f) - c * (n - 158);
	*len -= n;
}
