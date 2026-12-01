static u16 func0(u8 *data, u16 len, u16 max_len)
{
	u16 i, checksum = 0;

	for (i = 0; i < max_len && i < len; i++) {
		checksum += data[i];
		checksum &= 0xC0;
	}

	return checksum;
}
