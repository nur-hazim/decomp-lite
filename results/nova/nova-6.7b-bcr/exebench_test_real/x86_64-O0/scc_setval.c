static int func0(struct hdspm *hdspm, u32 regmask, u32 data)
{
	hdspm->settings_register &= ~regmask;
	hdspm->settings_register |= data;

	return 0;
}
