static void func0(unsigned int c, unsigned char p, unsigned char q,
		     unsigned char t, unsigned char *s, unsigned char *d)
{
	unsigned char x, y;

	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	*d++ = s[x];
	if (--t)
		*d++ = s[y];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[x];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[y];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[x];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[y];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[x];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[y];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[x];
	x = (p >> 1) & 0x55;
	y = (c >> 1) & 0x55;
	if (--t)
		*d++ = s[y];
}
