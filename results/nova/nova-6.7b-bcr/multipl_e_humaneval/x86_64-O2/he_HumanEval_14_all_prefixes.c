static char **func0(char *str, char *(*fn)(char *, size_t))
{
	char **ret = NULL;
	char *p;
	size_t i, n;

	if (!str)
		return NULL;

	n = strlen(str);
	if (!n)
		return NULL;

	ret = (char **)malloc(sizeof(char *) * n);
	if (!ret)
		return NULL;

	for (i = 0; (p = fn(str, i)); i++) {
		p = trim(p);
		if (!p)
			break;
		*(ret + i) = (char *)malloc(sizeof(char) * strlen(p));
		*(ret + i) = p;
		if (strlen(p) == n)
			break;
	}

	return ret;
}
