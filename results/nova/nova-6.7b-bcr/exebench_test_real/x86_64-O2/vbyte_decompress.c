static int func0(const unsigned char *buf, const unsigned char *buf_end, int *got_bytes)
{
	int len = 0;
	*got_bytes = 0;
	while (buf < buf_end) {
		if (*buf & 0x80) {
			if (buf == buf_end - 1)
				break;
			*got_bytes += (*buf & 0x7f) << (len * 7);
			len++;
			buf++;
		} else {
			*got_bytes += (*buf & 0x7f) << (len * 7);
			return len;
		}
	}
	return 0;
}
