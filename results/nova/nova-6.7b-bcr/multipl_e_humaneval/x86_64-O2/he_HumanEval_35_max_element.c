static u8 func0(u8 *buf, size_t len)
{
	u8 max = 0;
	u8 *end = buf + len;

	if (!len)
		return 0;

	if (len == 1)
		return buf[0];

	
	if ((size_t)(end - buf) & 0x7) {
		while (buf!= end) {
			if (*buf > max)
				max = *buf;
			buf++;
		}
		return max;
	}

	
	while (((size_t)(end - buf) & 0xF) >= 8) {
		if (buf[0] > max)
			max = buf[0];
		if (buf[1] > max)
			max = buf[1];
		if (buf[2] > max)
			max = buf[2];
		if (buf[3] > max)
			max = buf[3];
		if (buf[4] > max)
			max = buf[4];
		if (buf[5] > max)
			max = buf[5];
		if (buf[6] > max)
			max = buf[6];
		if (buf[7] > max)
			max = buf[7];
		buf += 8;
	}

	
	while (buf!= end) {
		if (*buf > max)
			max = *buf;
		buf++;
	}

	return max;
}
