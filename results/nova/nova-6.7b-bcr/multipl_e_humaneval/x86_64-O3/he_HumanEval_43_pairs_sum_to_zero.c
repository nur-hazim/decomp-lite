static bool func0(u8 *buf, size_t len)
{
	size_t i;
	u8 sum = 0;

	for (i = 0; i < len; i++)
		sum += buf[i];

	if (sum)
		return false;

	return true;
}
