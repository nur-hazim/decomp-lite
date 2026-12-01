static void func0(u8 c, u8 *data)
{
	int i;
	u8 mask = 0x80;

	for (i = 0; i < 8; i++) {
		data[i] =!!(c & mask);
		mask >>= 1;
	}
}
