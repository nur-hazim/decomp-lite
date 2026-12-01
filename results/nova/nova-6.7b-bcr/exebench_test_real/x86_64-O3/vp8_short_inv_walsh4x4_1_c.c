static void func0(struct nand_chip *this, u_char *buf)
{
	buf[0] = (0x100 + this->legacy.read_byte(this)) >> 3;
	buf[1] = buf[0];
	buf[2] = buf[0];
	buf[3] = buf[0];
	buf[4] = buf[0];
	buf[5] = buf[0];
	buf[6] = buf[0];
	buf[7] = buf[0];
	buf[8] = buf[0];
	buf[9] = buf[0];
	buf[10] = buf[0];
	buf[11] = buf[0];
	buf[12] = buf[0];
	buf[13] = buf[0];
	buf[14] = buf[0];
	buf[15] = buf[0];
}
