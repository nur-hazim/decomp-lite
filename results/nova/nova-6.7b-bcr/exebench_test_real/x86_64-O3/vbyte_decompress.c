static int func0(const unsigned char *buf, const unsigned char *buf_end, int *ret)
{
	int shift = 0, tmp = 0;

	*ret = 0;
	while (buf < buf_end) {
		if (*buf & 0x80)
			tmp += (int)(*buf & 0x7f) << shift;
		else {
			tmp += *buf << shift;
			*ret = tmp;
			return buf - buf_end;
		}
		shift += 7;
		buf++;
	}
	return 0;
}
