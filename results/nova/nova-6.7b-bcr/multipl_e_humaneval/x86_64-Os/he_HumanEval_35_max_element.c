static u8 func0(u8 *buf, u8 len)
{
	u8 max = 0, i = 0;

	if (len == 0)
		return 0;

	max = buf[0];
	for (i = 1; i < len; i++) {
		if (max < buf[i])
			max = buf[i];
	}
	return max;
}
