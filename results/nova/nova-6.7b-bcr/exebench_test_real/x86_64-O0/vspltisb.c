void func0(struct tipc_group *grp, u8 new_type)
{
	int i;

	for (i = 0; i < 16; i++)
		grp->member[i] = new_type;
}
