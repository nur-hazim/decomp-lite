static int func0(const char *line, int len, int *spaces, int *new_spaces)
{
	*new_spaces = *spaces;
	while (*spaces < len && (line[*spaces] =='' || line[*spaces] == '\t'))
		(*spaces)++;
	return *spaces == len? -1 : 0;
}
