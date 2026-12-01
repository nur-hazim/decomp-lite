static void func0(unsigned int c, unsigned char p1, unsigned char p2,
		     unsigned char p3, unsigned char *table, unsigned char *dest)
{
	unsigned char *ptr;

	c &= ~0x07;
	p1 &= 0x55;
	p2 &= 0x55;
	p3 &= 0x55;

	ptr = dest;

	do {
		unsigned char x = table[p1];
		unsigned char y = table[p2];
		unsigned char z = table[p3];

		*ptr++ = x;
		if (--c == 0)
			return;
		*ptr++ = y;
		if (--c == 0)
			return;
		*ptr++ = z;
		if (--c == 0)
			return;
	} while (0);
}
