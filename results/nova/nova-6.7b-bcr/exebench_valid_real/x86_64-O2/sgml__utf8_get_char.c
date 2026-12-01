static unsigned int func0(const char *s, unsigned char *p2)
{
	unsigned int x;

	if ((x = *s++) & 0x80) {
		if ((x &= 0xE0) == 0xC0) {
			x = (*s & 0xC0) << 6;
			x |= (*s++ & 0x3F);
		} else if ((x &= 0xF0) == 0xE0) {
			x = (*s & 0xC0) << 12;
			x |= (*s++ & 0x3F) << 6;
			x |= (*s++ & 0xC0) >> 2;
		} else if ((x &= 0xF8) == 0xF0) {
			x = (*s & 0xC0) << 18;
			x |= (*s++ & 0x3F) << 12;
			x |= (*s++ & 0xC0) << 6;
			x |= (*s++ & 0xC0) >> 2;
		} else if ((x &= 0xFC) == 0xF8) {
			x = (*s & 0xC0) << 24;
			x |= (*s++ & 0x3F) << 18;
			x |= (*s++ & 0xC0) << 12;
			x |= (*s++ & 0xC0) << 6;
			x |= (*s++ & 0xC0) >> 2;
		} else if ((x &= 0xFE) == 0xFC) {
			x = (*s & 0xC0) << 30;
			x |= (*s++ & 0x3F) << 24;
			x |= (*s++ & 0xC0) << 18;
			x |= (*s++ & 0xC0) << 12;
			x |= (*s++ & 0xC0) << 6;
			x |= (*s++ & 0xC0) >> 2;
		}
	} else {
		x &= 0x7F;
	}
	*p2 = x;
	return s - (unsigned char *)s;
}
