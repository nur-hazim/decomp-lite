static const char *func0(const char *s, u32 *ch)
{
	u32 c = (unsigned char) *s++;

	if ((c & 0xe0) == 0xc0) {		
		if ((*s & 0xc0)!= 0x80)
			goto invalid;
		*ch = ((c & 0x1f) << 6) | (s[0] & 0x3f);
		s++;
	} else if ((c & 0xf0) == 0xe0) {	
		if ((s[0] & 0xc0)!= 0x80 ||
		    (s[1] & 0xc0)!= 0x80 ||
		    (s[2] & 0xc0)!= 0x80)
			goto invalid;
		*ch = ((c & 0x0f) << 12) | ((s[0] & 0x3f) << 6) |
		      (s[1] & 0x3f);
		s += 3;
	} else if ((c & 0xf8) == 0xf0) {	
		if ((s[0] & 0xc0)!= 0x80 ||
		    (s[1] & 0xc0)!= 0x80 ||
		    (s[2] & 0xc0)!= 0x80 ||
		    (s[3] & 0xc0)!= 0x80)
			goto invalid;
		*ch = ((c & 0x07) << 18) | ((s[0] & 0x3f) << 12) |
		      ((s[1] & 0x3f) << 6) | (s[2] & 0x3f);
		s += 4;
	} else if ((c & 0xfc) == 0xf8) {	
		if ((s[0] & 0xc0)!= 0x80 ||
		    (s[1] & 0xc0)!= 0x80 ||
		    (s[2] & 0xc0)!= 0x80 ||
		    (s[3] & 0xc0)!= 0x80 ||
		    (s[4] & 0xc0)!= 0x80 ||
		    (s[5] & 0xc0)!= 0x80)
			goto invalid;
		*ch = ((c & 0x03) << 24) | ((s[0] & 0x3f) << 18) |
		      ((s[1] & 0x3f) << 12) | ((s[2] & 0x3f) << 6) |
		      (s[3] & 0x3f);
		s += 6;
	} else if ((c & 0xfe) == 0xfc) {	
		if ((s[0] & 0xc0)!= 0x80 ||
		    (s[1] & 0xc0)!= 0x80 ||
		    (s[2] & 0xc0)!= 0x80 ||
		    (s[3] & 0xc0)!= 0x80 ||
		    (s[4] & 0xc0)!= 0x80 ||
		    (s[5] & 0xc0)!= 0x80 ||
		    (s[6] & 0xc0)!= 0x80 ||
		    (s[7] & 0xc0)!= 0x80)
			goto invalid;
		*ch = ((c & 0x01) << 30) | ((s[0] & 0x3f) << 24) |
		      ((s[1] & 0x3f) << 18) | ((s[2] & 0x3f) << 12) |
		      ((s[3] & 0x3f) << 6) | (s[4] & 0x3f);
		s += 8;
	} else {
		*ch = c & 0xff;
	}
	return s;

invalid:
	*ch = 0x0020;
	return s;
}
