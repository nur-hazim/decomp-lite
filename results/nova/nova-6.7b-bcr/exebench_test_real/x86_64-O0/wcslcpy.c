static size_t func0(wchar_t *s1, const wchar_t *s2, size_t n)
{
	size_t len = 0;

	while (len + 1 < n && *s2) {
		*s1++ = *s2++;
		len++;
	}
	*s1 = '\0';
	while (*s2++)
		len++;
	return len;
}
