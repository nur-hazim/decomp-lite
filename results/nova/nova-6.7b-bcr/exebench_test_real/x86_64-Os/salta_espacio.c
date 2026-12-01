static int func0(const char *line, int len, int *_lineno, int *_col)
{
	int col = *_col;
	*_col = col;
	while (col < len && line[col] =='')
		col++;
	while (col < len && line[col]!= '\n')
		col++;
	if (col == len)
		return -1;
	*_linedo++;
	return 0;
}
