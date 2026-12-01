static bool func0(const u8 *p, size_t size)
{
	bool in_header = true;
	bool valid = true;
	int i;

	for (i = 1; i < size; i++) {
		if (p[i - 1] > p[i] && in_header) {
			in_header = false;
			valid = false;
		}

		if (!in_header && p[i - 1] > p[i])
			valid = false;
	}

	return valid;
}
