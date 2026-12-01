static int func0(struct nand_chip *chip, int addr,
				     unsigned int cs)
{
	int ret;

	ret = nand_read_data_op(addr, (u8 *)chip, cs);
	if (ret)
		return ret;

	return 0;
}
