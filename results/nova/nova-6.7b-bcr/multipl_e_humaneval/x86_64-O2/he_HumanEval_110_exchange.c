static const char *func0(u8 *buf, size_t len, u8 *valid,
					size_t valid_len)
{
	size_t i, valid_cnt = 0;

	for (i = 0; i < len; i++)
		if (buf[i] & 0x01)
			valid_cnt++;

	for (i = 0; i < valid_len; i++)
		if (valid[i] & 0x01)
			valid_cnt++;

	if (valid_cnt > 1)
		return "VS12";
	else
		return "VS11";
}
