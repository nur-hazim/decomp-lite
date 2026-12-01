static void func0(unsigned int a, unsigned int *b)
{
	int i;

	for (i = 0; i < 8; i++) {
		*b++ = (a & 0x80)? 1 : 0;
		a <<= 1;
	}
}
