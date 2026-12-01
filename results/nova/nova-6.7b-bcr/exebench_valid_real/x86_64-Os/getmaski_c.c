static void func0(u32 val, u8 *b)
{
	int i;

	for (i = 0; i < 32; i++) {
		*b++ = val & 0x01;
		val >>= 1;
	}
}
