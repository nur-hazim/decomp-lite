static const char *func0(const char *arg, int *ok)
{
	int c;

	if (*arg == '-') {
		*ok = 1;
		return arg+1;
	}

	*ok = 0;
	while ((c = *arg++)!= '\0') {
		if (!isdigit(c)) {
			*ok = 0;
			break;
		}
	}

	return arg;
}
