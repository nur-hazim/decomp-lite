static int func0(const char *s, unsigned int *val)
{
	unsigned int n = 0;
	const char *p;
	int d;

	for (p = s; *p; p++)
		if (!('0' <= *p && *p <= '9'))
			break;
	if (*p)
		return 0;
	for (; s!= p; s++) {
		n *= 10;
		d = *s - '0';
		n += d;
	}
	*val = n;
	return p - s;
}
