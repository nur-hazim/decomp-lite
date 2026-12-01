static void func0(u8 *dst, const u8 *src, size_t n)
{
	size_t i = 0;

	while (i + 1 < n && src[i + 1]) {
		dst[i] = src[i + 1];
		i++;
	}
	dst[i] = 0;
	while (src[i] && i + 1 < n)
		i++;
}
