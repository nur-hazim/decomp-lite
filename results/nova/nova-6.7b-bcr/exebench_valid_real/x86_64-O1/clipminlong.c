static int func0(u32 *bins, u32 bin, u8 n_bins)
{
	int i;

	for (i = 0; i < n_bins; i++) {
		if (bin <= bins[i])
			bins[i] = bin;
	}

	return 0;
}
