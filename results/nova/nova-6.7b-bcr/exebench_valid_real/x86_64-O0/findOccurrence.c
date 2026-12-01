static int func0(const char *s, int *i, int *count)
{
	if (!s)
		return 1;
	while (s[*i] == s[*i + 1]) {
		(*count)++;
		(*i)++;
	}
	return 0;
}
