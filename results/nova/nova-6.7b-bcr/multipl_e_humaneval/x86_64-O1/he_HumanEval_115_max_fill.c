static u32 func0(const struct intel_vgpu_ppgtt_spt *spts,
		u32 spt_gd_num, u32 gfn_num)
{
	u32 i, j, gd_num_in_spt, gd_num_in_gtt = 0;

	for (i = 0; i < spt_gd_num; i++) {
		gd_num_in_spt = 0;
		for (j = 0; j < 8; j++)
			if (spts[i].val[j] == 1ULL)
				gd_num_in_spt++;

		if (gd_num_in_spt > 0)
			gd_num_in_gtt += (gd_num_in_spt + gfn_num - 1) / gfn_num;
	}

	return gd_num_in_gtt;
}
