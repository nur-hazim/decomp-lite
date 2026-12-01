static int func0(const char *path, int *pbase, int *plen)
{
	int base = 0, len = 0;
	while (path[base] && (base < 256)) {
		if (path[base] == '/')
			len = base + 1;
		base++;
	}
	*pbase = base;
	*plen = len;
	return base;
}
