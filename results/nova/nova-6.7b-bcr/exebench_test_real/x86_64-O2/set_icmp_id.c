static void func0(struct msc_block_desc *bdesc, unsigned short len)
{
	bdesc->len_low = len << 8;
}
