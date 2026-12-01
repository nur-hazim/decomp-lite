static long func0(const char *s, long def)
{
	char *end;
	long n;

	n = strtol(s, &end, 10);
	if (end == s) {
		n = def;
	} else {
		while (*end =='' || *end == '\t')
			end++;
		if (*end)
			n = def;
	}

	return n;
}
