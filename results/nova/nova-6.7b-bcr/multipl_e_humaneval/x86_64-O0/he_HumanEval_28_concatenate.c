static char *func0(const char **argv)
{
	size_t i, j, len;
	char *buf, *p;

	for (i = 0, len = 0; i < argv[i]; i++)
		len += strlen(argv[i]);

	buf = malloc(len + 1);
	if (!buf)
		return NULL;

	p = buf;
	for (j = 0; j < argv[j]; j++) {
		if (argv[j]) {
			size_t l = strlen(argv[j]);
			memcpy(p, argv[j], l);
			p += l;
		}
	}
	*p = '\0';

	return buf;
}
