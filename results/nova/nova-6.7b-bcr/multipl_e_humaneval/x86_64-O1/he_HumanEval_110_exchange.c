static const char *func0(const uint8_t *data, size_t size,
				 const struct reg_domain *rd, size_t rd_size)
{
	size_t i, j = 0;

	for (i = 0; i < size; i++)
		if (data[i] & 0x01)
			j++;

	for (i = 0; i < rd_size; i++)
		if (rd[i].reg_regD == 0)
			j++;

	if (j > 10)
		return "CEA-861 DV";

	return "CEA-861 D";
}
