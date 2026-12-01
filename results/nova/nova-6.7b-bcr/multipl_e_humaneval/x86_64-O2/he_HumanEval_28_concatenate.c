static char *func0(const char **argv, size_t argc)
{
	size_t len = 0, i;
	char *buf, *p;

	for (i = 0; i < argc; i++)
		len += strlen(argv[i]);

	buf = xmalloc(len + 1);
	if (!buf)
		return NULL;

	p = buf;
	for (i = 0; i < argc; i++) {
		size_t n;

		if (!argv[i])
			continue;

		n = strlen(argv[i]);
		memcpy(p, argv[i], n);
		p += n;

		n = p > buf + len? 0 : len - (p - buf);
		if (n > len - (p - buf))
			n = len - (p - buf);

		p += n;
		len -= n;
	}
	*p = '\0';

	return buf;
}
