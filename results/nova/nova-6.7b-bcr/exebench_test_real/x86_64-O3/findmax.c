static void func0(struct radeon_device *rdev,
					 struct radeon_ps *rps)
{
	struct rv6xx_ps *ps = rv6xx_get_ps(rps);
	int i;

	for (i = 1; i < R600_PM_NUMBER_OF_VOLTAGE_LEVELS; i++)
		rps->vclk_low = rps->vclk_high = ps->vddc[i];

	for (i = 1; i < R600_PM_NUMBER_OF_POWER_LEVELS; i++)
		ps->mclk_low = ps->mclk_high = rdev->pm.dpm.dyn_state.mclk_max;
}
