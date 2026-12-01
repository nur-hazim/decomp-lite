static bool func0(const u8 *s, size_t l)
{
	bool up = true, dn = true;
	size_t i;

	if (l < 2)
		return true;

	for (i = 1; i < l; i++) {
		if (s[i - 1] > s[i])
			up = false;
		if (s[i - 1] < s[i])
			dn = false;
		if (up == false && dn == false)
			return false;
	}

	return up || dn;
}
