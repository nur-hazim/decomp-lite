static bool func0(u8 *buf, size_t len, u16 fcs)
{
	u16 calc_fcs = 0;
	size_t i;

	for (i = 0; i < len / 2; i++)
		if (buf[i * 2]!= ((u8 *)&buf[i * 2])[1])
			return false;

	for (i = 0; i < len; i++)
		calc_fcs += buf[i];

	return calc_fcs <= fcs;
}
