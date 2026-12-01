void
next_non_blank(const uchar *str, int len, int *pos)
{
	while (*pos < len && !str[*pos])
		(*pos)++;
}
