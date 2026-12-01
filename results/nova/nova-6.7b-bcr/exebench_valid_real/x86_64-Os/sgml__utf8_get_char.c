static const char *func0(const char *s, int32_t *v)
{
	int32_t value = (unsigned char)s[0];
	if ((value & 0xe0) == 0xc0) {
		value &= 0x1f;
		value = (value << 6) | ((unsigned char)s[1] & 0x3f);
		s += 2;
	} else if ((value & 0xf0) == 0xe0) {
		value &= 0x0f;
		value = (value << 6) | ((unsigned char)s[1] & 0x3f);
		value = (value << 6) | ((unsigned char)s[2] & 0x3f);
		s += 3;
	} else if ((value & 0xf8) == 0xf0) {
		value &= 0x07;
		value = (value << 6) | ((unsigned char)s[1] & 0x3f);
		value = (value << 6) | ((unsigned char)s[2] & 0x3f);
		value = (value << 6) | ((unsigned char)s[3] & 0x3f);
		s += 4;
	} else if ((value & 0xfc) == 0xf8) {
		value &= 0x03;
		value = (value << 6) | ((unsigned char)s[1] & 0x3f);
		value = (value << 6) | ((unsigned char)s[2] & 0x3f);
		value = (value << 6) | ((unsigned char)s[3] & 0x3f);
		value = (value << 6) | ((unsigned char)s[4] & 0x3f);
		s += 5;
	} else if ((value & 0xfe) == 0xfc) {
		value &= 0x01;
		value = (value << 6) | ((unsigned char)s[1] & 0x3f);
		value = (value << 6) | ((unsigned char)s[2] & 0x3f);
		value = (value << 6) | ((unsigned char)s[3] & 0x3f);
		value = (value << 6) | ((unsigned char)s[4] & 0x3f);
		value = (value << 6) | ((unsigned char)s[5] & 0x3f);
		s += 6;
	}
	*v = value;
	return s;
}
