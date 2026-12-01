int
count_slashes(const char *path, int *slashes, int *length)
{
	int i, s, l;

	for (i = 0, s = 0, l = 0; path[i] != '\0' && i < 256; i++) {
		if (path[i] == '/') {
			s++;
			l = i;
		}
	}
	*slashes = s;
	*length = i;
	return (l);
}
