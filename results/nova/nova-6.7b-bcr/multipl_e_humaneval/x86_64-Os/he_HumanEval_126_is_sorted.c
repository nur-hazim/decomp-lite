static bool func0(u8 *buf, size_t len)
{
	size_t i;

	if (len < 2)
		return true;

	for (i = 0; i < len - 1; i++)
		if (buf[i] > buf[i + 1])
			return false;

	return true;
}
