static u16 func0(u8 *buf, u16 len)
{
	u16 i, checksum = 0;

	for (i = 0; i < len; i += 2)
		if (buf[i] & 0x1)
			checksum += buf[i];

	return checksum;
}
