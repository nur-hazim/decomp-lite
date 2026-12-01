static bool func0(void *data, u8 reg, u8 *val)
{
	struct func0 *set = data;

	if (set->count > 18)
		return false;

	set->vals[set->count] = reg;

	return true;
}
