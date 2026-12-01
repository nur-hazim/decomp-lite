static bool func0(const u32 *p, u32 n, u32 val)
{
	u32 i;

	for (i = 0; i < n; i++) {
		if (p[i] >= val)
			return false;
	}

	return true;
}
