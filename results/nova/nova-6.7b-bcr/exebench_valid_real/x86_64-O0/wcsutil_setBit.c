static void func0(int n, const u8 *mask, u8 val, u8 *dst)
{
	u8 *d = dst;
	const u8 *m = mask;

	while (m < mask + n) {
		if (*m)
			*d = (*d & *m) | val;
		m++;
		d++;
	}
}
