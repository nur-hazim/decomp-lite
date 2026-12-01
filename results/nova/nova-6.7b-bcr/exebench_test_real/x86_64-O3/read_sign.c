static const char *func0(const char *arg, int *is_stdout)
{
	if (*arg == '-') {
		*is_stdout = 1;
		return arg + 1;
	}
	*is_stdout = -1;
	return arg;
}
