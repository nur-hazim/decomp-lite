static void func0(u32 val, char *str)
{
	int i;

	for (i = 0; i < 4; i++) {
		str[i] = (val & 0xf0000000)? '1' : '0';
		val <<= 1;
	}
	str[i] = '\0';
}
