static void func0(struct radeon_device *rdev,
					  struct radeon_ps *rps)
{
	struct rv6xx_ps *ps = rv6xx_get_ps(rps);
	int i;

	for (i = 0; i < 2; i++) {
		if (rdev->pm.dpm.dyn_state.cac_leakage > ps->low.mclk)
			rps->cac_leakage.mclk = 0;
		else
			rps->cac_leakage.mclk = 1;

		if (rdev->pm.dpm.dyn_state.cac_leakage > ps->medium.mclk)
			rps->cac_leakage.mclk_medium = 0;
		else
			rps->cac_leakage.mclk_medium = 1;

		if (rdev->pm.dpm.dyn_state.cac_leakage > ps->high.mclk)
			rps->cac_leakage.mclk_high = 0;
		else
			rps->cac_leakage.mclk_high = 1;
	}
}
