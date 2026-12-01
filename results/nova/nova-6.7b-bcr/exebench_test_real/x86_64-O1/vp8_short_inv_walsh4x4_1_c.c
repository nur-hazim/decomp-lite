static void func0(struct nand_chip *this, u_char *buf)
{
	int i;

	
	for (i=0; i<256; i++)
		buf[i] = (u_char) (i & 0xFF);
}
