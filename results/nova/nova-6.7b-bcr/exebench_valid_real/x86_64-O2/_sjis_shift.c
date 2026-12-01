static void func0(unsigned char *p, unsigned char *q)
{
	int c = *q;
	int d = (c <'')?'' : c;
	int n = (*p & 0xF0) - ((d > '?')? 0x10 : 0x00);

	*p = (n & 0x7F) - ((d > '?')? 0x20 : 0x00);
	*q = d;
}
