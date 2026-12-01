static void func0(void *data, int val, int len)
{
	struct tpg_data *tpg = data;

	tpg->set_bits(val, tpg, len);
}
