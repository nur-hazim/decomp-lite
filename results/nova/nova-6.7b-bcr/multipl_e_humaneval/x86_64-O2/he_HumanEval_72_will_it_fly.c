static bool func0(u8 *buf, size_t len, u16 fcs)
{
	u16 calc_fcs;
	size_t i;

	
	for (i = 0; i < len / 2; i++)
		if (buf[i * 2]!= buf[i * 2 + 1])
			return false;

	
	if (len & 1)
		fcs ^= buf[len - 1];

	
	calc_fcs = crc_ccitt(0, buf, len);

	return calc_fcs == fcs;
}
