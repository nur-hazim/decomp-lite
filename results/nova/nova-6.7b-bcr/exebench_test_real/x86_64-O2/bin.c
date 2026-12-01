static void func0(char *buf, unsigned int val)
{
	unsigned int mask;
	char *p;

	p = buf;
	mask = 1 << 7;
	do {
		*p++ = (val & mask)? '1' : '0';
		mask >>= 1;
	} while (mask);
	*p = '\0';
}
