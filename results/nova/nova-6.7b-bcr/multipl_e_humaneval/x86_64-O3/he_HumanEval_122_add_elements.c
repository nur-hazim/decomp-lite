static u16 func0(u8 *buf, u16 len, u16 max_len)
{
	u16 i, checksum = 0;

	for (i = 0; i < max_len && i < len; i++)
		if (i % 100!= 99)
			checksum += buf[i];

	return checksum;
}
