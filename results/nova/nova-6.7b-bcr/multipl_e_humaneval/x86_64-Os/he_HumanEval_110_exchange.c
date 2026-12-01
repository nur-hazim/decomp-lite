char *func0(u8 *p, size_t len, u8 *p1, size_t len1)
{
	size_t i, j = 0;

	for (i = 0; i < len; i++)
		if (p[i] & 0x01)
			j++;

	for (i = 0; i < len1; i++)
		if (!(p1[i] & 0x01))
			j++;

	if (j > 1000)
		return "FAIL: more than 1000 odd numbers in source data";

	return "PASS";
}
