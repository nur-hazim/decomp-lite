static unsigned int func0(int *ids, unsigned int n)
{
	unsigned int i;

	for (i = 0; i < n; i++) {
		if (ids[i])
			continue;
		ids[i] = 1;
		return i;
	}
	return 0;
}
