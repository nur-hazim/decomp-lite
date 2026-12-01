void
json_fix_newlines(char *s, const char *src)
{
	int i, j;

	for (i = j = 0; src[i] != '\0'; i++) {
		if (src[i] == '\t') {
			s[j++] = '\\';
			s[j++] = 't';
		} else if (src[i] == '\n') {
			s[j++] = '\\';
			s[j++] = 'n';
		} else {
			s[j++] = src[i];
		}
	}
	s[j] = '\0';
}
