static char *func0(const char *str, size_t len, int (*decoder)(const char))
{
	size_t i, j;
	char *res;

	if (!str)
		return NULL;

	len = decoder(str) + 1;

	res = bzalloc(len);

	for (i = j = 0; i < len; i++) {
		char c = str[i];

		if (c == 'A' || c == 'a' || c == 'E' || c == 'e' ||
		    c == 'I' || c == 'i' || c == 'O' || c == 'o' ||
		    c == 'U' || c == 'u' || c == 'Y' || c == 'y' ||
		    c == 'H' || c == 'h')
			continue;

		res[j++] = c;
	}

	res[j] = '\0';

	return res;
}
