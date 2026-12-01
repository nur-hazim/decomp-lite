static void func0(unsigned int src, unsigned char src_reg,
			 unsigned int dst, unsigned char dst_reg,
			 unsigned char *table, unsigned char mask)
{
	unsigned char src_index, dst_index;

	src_index = src & 0x55;
	dst_index = dst & 0x55;

	src_index |= (src >> 1) & 0xAA;
	dst_index |= (dst >> 1) & 0xAA;

	switch (mask) {
	case 0x07:
		table[dst_index] = table[src_index];
		break;
	case 0x0B:
		table[dst_index] = (table[src_index] & 0x03) |
			(table[dst_index] & 0xFC);
		break;
	case 0x0F:
		table[dst_index] = (table[src_index] & 0x03) |
			(table[dst_index] & 0xFC);
		break;
	case 0x1F:
		table[dst_index] = (table[src_index] & 0x03) |
			(table[dst_index] & 0xFC);
		break;
	case 0x3F:
		table[dst_index] = (table[src_index] & 0x03) |
			(table[dst_index] & 0xFC);
		break;
	case 0x7F:
		table[dst_index] = (table[src_index] & 0x03) |
			(table[dst_index] & 0xFC);
		break;
	case 0xBF:
		table[dst_index] = (table[src_index] & 0x03) |
			(table[dst_index] & 0xFC);
		break;
	case 0xFF:
		table[dst_index] = (table[src_index] & 0x03) |
			(table[dst_index] & 0xFC);
		break;
	}
}
