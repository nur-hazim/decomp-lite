static void func0(int num, const u8 *iv, u8 *dst, u8 *iv_dst)
{
	while (iv < iv + num) {
		if (*iv)
			*dst |= *iv_dst;
		iv++;
		iv_dst++;
		dst++;
	}
}
