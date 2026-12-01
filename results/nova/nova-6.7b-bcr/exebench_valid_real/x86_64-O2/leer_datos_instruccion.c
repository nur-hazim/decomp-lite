static void func0(unsigned char first_byte,
				unsigned char second_byte,
				unsigned int *opcode,
				unsigned int *ch_number,
				unsigned int *last_op)
{
	*last_op = (first_byte & 0x01);
	*ch_number = ((first_byte & 0x02) >> 1) + (first_byte & 0x1f);
	*opcode = ((first_byte & 0x20) << 3) + second_byte;
}
