void
unescape(char *dest, const char *src)
{
	int i, j;

	for (i = 0, j = 0; src[i] != '\0'; i++) {
		if (src[i] == '\t') {
			dest[j++] = TAB;
			dest[j++] = TAB;
		} else if (src[i] == '\n') {
			dest[j++] = LF;
			dest[j++] = LF;
		} else
			dest[j++] = src[i];
	}
	dest[j] = '\0';
}
