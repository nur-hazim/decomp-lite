static int func0(struct i40e_pf *pf, unsigned long fw_fatal)
{
	unsigned long i;

	for (i = 0; i < fw_fatal; i++)
		if (!pf->iwarp_pd_table[i])
			return i;

	return 0;
}
