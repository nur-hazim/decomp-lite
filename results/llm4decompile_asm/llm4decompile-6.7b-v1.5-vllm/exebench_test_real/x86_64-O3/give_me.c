int
find_free_slot(struct dn_schk *_schk)
{
	struct dn_schk_inst *schk = (_schk);
	int i;

	for (i = 0; i < 1024; i++) {
		if (schk->slot_in_use[i] == 0) {
			schk->slot_in_use[i] = 1;
			return i;
		}
	}
	return -1;
}
