static const char *func0(const char *str, int *err)
{
	if (*str == '-') {
		*err = -1;
		return str + 1;
	}

	*err = 1;
	return str;
}
