static const char *func0(const char *s, int *val)
{
	unsigned int v = (unsigned int) *s++;
	unsigned int t;

	if ((v & 0xe0) == 0xc0) {
		t = v & 0x1f;
		v = (unsigned int) *s++;
		if ((v & 0xc0)!= 0x80)
			goto err;
		*val = ((v & 0x7f) << 6) | t;
		return s;
	}
	if ((v & 0xf0) == 0xe0) {
		t = v & 0x0f;
		v = (unsigned int) *s++;
		if ((v & 0xc0)!= 0x80)
			goto err;
		t = (t << 6) | (v & 0x3f);
		v = (unsigned int) *s++;
		if ((v & 0xc0)!= 0x80)
			goto err;
		*val = (v & 0x3f) | (t << 12);
		return s;
	}
	if ((v & 0xf8) == 0xf0) {
		t = v & 0x07;
		v = (unsigned int) *s++;
		if ((v & 0xc0)!= 0x80)
			goto err;
		t = (t << 6) | (v & 0x3f);
		v = (unsigned int) *s++;
		if ((v & 0xc0)!= 0x80)
			goto err;
		t = (t << 6) | (v & 0x3f);
		v = (unsigned int) *s++;
		if ((v & 0xc0)!= 0x80)
			goto err;
		t = (t << 6) | (v & 0x3f);
		*val = (v & 0x3f) | (t << 18);
		return s;
	}
err:
	*val = v & 0xff;
	return s;
}
