void
print_binary(char *buf, uint8_t value)
{
	int i;
	int mask = 1;

	for (i = 7; i >= 0; i--) {
		buf[i] = (value & mask) ? '1' : '0';
		mask <<= 1;
	}
	buf[8] = ' ';
	buf[9] = '\0';
}
