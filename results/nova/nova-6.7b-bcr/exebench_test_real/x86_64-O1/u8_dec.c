static unsigned int func0(const char *s, unsigned int *p_index)
{
	unsigned int c, n;

	n = *p_index;
	n--;
	c = s[n];
	while ((c & 0xc0) == 0x80) {
		n--;
		c = s[n];
	}
	n--;
	c = s[n];
	while ((c & 0xc0) == 0x80) {
		n--;
		c = s[n];
	}
	*p_index = n;
	return c;
}
