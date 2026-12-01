static int func0(const char *line, int len, int *p_len, int *p_pos)
{
	int i;

	
	*p_pos = *p_len;
	for (i = *p_pos; i < len; i++) {
		char ch = line[i];
		if (ch!='' && ch!= '\t')
			break;
		(*p_len)++;
	}

	
	if (*p_len == len)
		return -1;

	return 0;
}
