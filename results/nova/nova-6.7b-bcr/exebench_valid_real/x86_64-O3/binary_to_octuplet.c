static void func0(char *str, unsigned char val)
{
	unsigned char mask;

	for (mask = 1 << 7; mask; mask >>= 1)
		*str++ = (val & mask)? '1' : '0';
	*str = '\0';
}
