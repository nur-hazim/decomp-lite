static const char *func0(const char *s, unsigned int *val)
{
	unsigned int v;

	v = (unsigned char) *s++;
	if ((v & 0xe0) == 0xc0) {		
		*val = (v & 0x1f) << 6;
		v = (unsigned char) *s++;
		*val |= v & 0x3f;
	} else if ((v & 0xf0) == 0xe0) {	
		*val = (v & 0x0f) << 12;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 6;
		v = (unsigned char) *s++;
		*val |= v & 0x3f;
	} else if ((v & 0xf8) == 0xf0) {	
		*val = (v & 0x07) << 18;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 12;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 6;
		v = (unsigned char) *s++;
		*val |= v & 0x3f;
	} else if ((v & 0xfc) == 0xf8) {	
		*val = (v & 0x03) << 24;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 18;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 12;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 6;
		v = (unsigned char) *s++;
		*val |= v & 0x3f;
	} else if ((v & 0xfe) == 0xfc) {	
		*val = (v & 0x01) << 24;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 18;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 12;
		v = (unsigned char) *s++;
		*val |= (v & 0x3f) << 6;
		v = (unsigned char) *s++;
		*val |= v & 0x3f;
	} else {
		*val = v;
	}
	return s;
}
