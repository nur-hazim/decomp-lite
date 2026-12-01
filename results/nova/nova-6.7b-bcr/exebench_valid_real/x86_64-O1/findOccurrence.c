static int func0(const char *line, int *size, int *lines)
{
	if (!line)
		return 1;
	(*lines)++;
	if (line[(*size)++]!= line[*size])
		return 0;
	return 1;
}
