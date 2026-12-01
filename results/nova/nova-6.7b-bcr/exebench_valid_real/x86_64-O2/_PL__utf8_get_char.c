static const char *func0(const char *s, u32 *p)
{
	u32 c;

	c = (unsigned char) *s++;
	if ((c & 0xe0) == 0xc0) {
		if ((c & 0x1f) == 0) {
			c = (unsigned char) *s++;
			if ((c & 0xc0)!= 0x80)
				goto error;
			*p = (c & 0x3f) << 6;
		} else
			*p = (c & 0x1f) << 6;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= c & 0x3f;
	} else if ((c & 0xf0) == 0xe0) {
		if ((c & 0x0f) == 0) {
			c = (unsigned char) *s++;
			if ((c & 0xc0)!= 0x80)
				goto error;
			*p = (c & 0x3f) << 12;
		} else
			*p = (c & 0x0f) << 12;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 6;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= c & 0x3f;
	} else if ((c & 0xf8) == 0xf0) {
		if ((c & 0x07) == 0) {
			c = (unsigned char) *s++;
			if ((c & 0xc0)!= 0x80)
				goto error;
			*p = (c & 0x3f) << 18;
		} else
			*p = (c & 0x07) << 18;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 12;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 6;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= c & 0x3f;
	} else if ((c & 0xfc) == 0xf8) {
		if ((c & 0x03) == 0) {
			c = (unsigned char) *s++;
			if ((c & 0xc0)!= 0x80)
				goto error;
			*p = (c & 0x3f) << 24;
		} else
			*p = (c & 0x03) << 24;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 18;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 12;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 6;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= c & 0x3f;
	} else if ((c & 0xfe) == 0xfc) {
		if ((c & 0x01) == 0) {
			c = (unsigned char) *s++;
			if ((c & 0xc0)!= 0x80)
				goto error;
			*p = (c & 0x3f) << 30;
		} else
			*p = (c & 0x01) << 30;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 24;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 18;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 12;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= (c & 0x3f) << 6;
		c = (unsigned char) *s++;
		if ((c & 0xc0)!= 0x80)
			goto error;
		*p |= c & 0x3f;
	} else
		goto error;
	return s;

error:
	*p = '?';
	return s;
}
