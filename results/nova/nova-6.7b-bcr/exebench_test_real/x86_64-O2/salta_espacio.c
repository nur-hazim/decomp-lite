static int func0(const char *line, int len, int *p_len, int *p_pos)
{
	int pos = *p_pos;
	*p_pos = pos;

	while (pos < len && (line[pos] =='' || line[pos] == '\t'))
		pos++;
	*p_len = pos;

	if (pos == len)
		return -1;
	return 0;
}
