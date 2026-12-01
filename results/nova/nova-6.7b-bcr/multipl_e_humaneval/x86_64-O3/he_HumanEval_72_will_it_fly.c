static bool func0(const u8 *p, size_t size, u8 cs)
{
	size_t i;
	u8 c = 0;

	for (i = 0; i < size / 2; i++)
		if (p[i * 2]!= p[i * 2 + 1])
			return false;

	for (i = 0; i < size; i++)
		c += p[i];

	do {
		c += cs;
	} while (c < cs);

	return c == cs;
}
