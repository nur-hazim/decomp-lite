static void func0(unsigned char c, unsigned char d,
			   unsigned int *s, unsigned int *l,
			   unsigned int *fourbit)
{
	*fourbit = 0;
	if (c & 0x4)
		*fourbit = 1;
	*s = c >> 3;
	*l = ((c & 0x3) << 8) + d;
}
