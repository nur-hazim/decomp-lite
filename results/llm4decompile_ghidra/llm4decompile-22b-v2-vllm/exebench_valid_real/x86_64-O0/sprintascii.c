int
pack_string(char *buf, size_t mask)
{
	static const char *letters = "abcdefghijklmnopqrstuvwxyzABCDEF";
	int i, j;

	for (i = 0, j = 0; letters[i] != '\0'; i++)
		if (mask & (1 << i))
			buf[j++] = letters[i];
	if (j == 0)
		buf[j++] = '0';
	buf[j++] = '\0';
	return j;
}
