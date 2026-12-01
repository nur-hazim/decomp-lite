static struct cmd_struct *func0(struct cmd_struct *cmds,
						size_t ncmds)
{
	size_t i, j;
	size_t num_found = 0;

	for (i = 0; i < ncmds; i++)
		if (cmds[i].type == 2)
			num_found++;

	if (num_found)
		qsort(cmds, ncmds, sizeof(struct cmd_struct), cmd_cmp);

	for (i = 0, j = 0; i < ncmds; i++)
		if (cmds[i].type!= 2)
			cmds[j++] = cmds[i];

	return cmds;
}
