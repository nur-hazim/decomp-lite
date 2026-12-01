static const char *func0(const char *s, int *val)
{
	unsigned int v;

	v = *s;
	if ((v & 0xe0) == 0xc0) {
		v &= 0x1f;
		s++;
	} else if ((v & 0xf0) == 0xe0) {
		v = ((v & 0x0f) << 6) | (*(s + 1) & 0x3f);
		s += 2;
	} else if ((v & 0xf8) == 0xf0) {
		v = ((v & 0x07) << 12) | (*(s + 1) & 0x3f) << 6 |
			(*(s + 2) & 0x3f);
		s += 3;
	} else if ((v & 0xfc) == 0xf8) {
		v = ((v & 0x03) << 18) | (*(s + 1) & 0x3f) << 12 |
			(*(s + 2) & 0x3f) << 6 | (*(s + 3) & 0x3f);
		s += 4;
	} else if ((v & 0xfe) == 0xfc) {
		v = ((v & 0x01) << 24) | (*(s + 1) & 0x3f) << 18 |
			(*(s + 2) & 0x3f) << 12 | (*(s + 3) & 0x3f) << 6 |
			(*(s + 4) & 0x3f);
		s += 5;
	} else if ((v & 0xff) == 0xfe) {
		v = (*(s + 1) & 0x3f) << 12 | (*(s + 2) & 0x3f) << 6 |
			(*(s + 3) & 0x3f);
		s += 4;
	} else {
		v &= 0xff;
	}
	*val = v;
	return s;
}
