static int func0(const char *line, const char *end, unsigned int *value)
{
	int cnt = 0;
	*value = 0;
	while (line < end && *line >= 0) {
		*value += (*line++ & 0x7f) << (7 * cnt++);
	}
	if (line == end)
		return 0;
	return (line[0] & 0x7f) << (7 * cnt++);
}
