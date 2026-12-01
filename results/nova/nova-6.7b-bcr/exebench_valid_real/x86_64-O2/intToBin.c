static void func0(unsigned int val, u8 *data)
{
	int i;

	for (i = 0; i < 4; i++) {
		data[i] = (val & 0x80)? 1 : 0;
		val <<= 1;
	}
}
