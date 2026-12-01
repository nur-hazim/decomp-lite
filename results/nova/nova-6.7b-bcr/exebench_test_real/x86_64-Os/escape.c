static void func0(char *d, const char *s)
{
	int i = 0;
	char c;

	while ((c = *s++)!= '\0') {
		if (c == '\n') {
			d[i++] = '\\';
			d[i++] = 'n';
		} else if (c == '\t') {
			d[i++] = '\\';
			d[i++] = 't';
		} else {
			d[i++] = c;
		}
	}
	d[i] = '\0';
}
