static int func0(const char *line, const char *end, unsigned int *ret_encoding)
{
	int chrlen = 0;
	*ret_encoding = 0;
	while (line + chrlen < end && line[chrlen] >= 0) {
		*ret_encoding += (line[chrlen] & 0x7F) << (chrlen * 7);
		chrlen++;
	}
	if (line + chrlen == end)
		return 0;
	*ret_encoding += (line[chrlen] & 0x7F) << (chrlen * 7);
	chrlen++;
	return chrlen;
}
