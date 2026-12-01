void
do_flags(int n, int *flags, int flag, int *result)
{
	int *f;

	for (f = flags; f < flags + n; f++) {
		if (*f == 0)
			continue;
		*result |= flag;
	}
}
