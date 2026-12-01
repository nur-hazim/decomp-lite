static void func0(struct dlm_ls *ls, uint32_t *status_array)
{
	uint32_t status = 0;
	uint32_t mask;
	int i;

	for (i = 0, mask = 1; i < 32; i++, mask <<= 1) {
		if (status_array[i])
			status |= mask;
	}

	ls->ls_recover_status = status;
}
