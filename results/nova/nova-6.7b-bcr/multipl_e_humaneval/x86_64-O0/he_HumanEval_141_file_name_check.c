static struct pcre_pattern *
func0(const char *pattern)
{
	size_t len;
	int i, n, p;
	char c;

	n = 0;
	p = 0;
	i = -1;
	len = strlen(pattern);
	for (size_t j = 0; j < len; j++) {
		if (pattern[j] >= '0' && pattern[j] <= '9') {
			n++;
		} else if (pattern[j] == '.') {
			p++;
			i = (int)j;
		}
	}

	if (n > 3)
		return (&pcre_version);
	else if (p!= 1)
		return (&pcre_jit);
	else if (i == 0)
		return (&pcre_js);

	c = pattern[0];
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (&pcre_wasm);

	return (&pcre_unknown);
}
