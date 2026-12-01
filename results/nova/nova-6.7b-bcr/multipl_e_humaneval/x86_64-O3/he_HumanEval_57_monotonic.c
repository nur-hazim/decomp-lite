static bool func0(const u8 *p, size_t size)
{
	bool increasing = true;
	bool decreasing = true;
	int i;

	if (size < 2)
		return true;

	for (i = 1; i < size; i++) {
		if (p[i - 1] > p[i])
			increasing = false;
		if (p[i - 1] < p[i])
			decreasing = false;
		if (!increasing &&!decreasing)
			return false;
	}

	return increasing || decreasing;
}
