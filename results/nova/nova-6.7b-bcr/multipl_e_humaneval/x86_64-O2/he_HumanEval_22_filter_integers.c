static size_t func0(const struct bpf_insn *fp, size_t num)
{
	size_t i, new_num = 0;

	for (i = 0; i < num; i++)
		if (fp[i].code == 0x02) 
			new_num++;

	if (new_num) {
		size_t old_num = num;

		num = new_num;
		CHECK_ALIGN(sizeof(*fp) * num);
		for (i = 0; i < old_num; i++)
			if (fp[i].code == 0x02) 
				fp[new_num++] = fp[i];
	}

	return num;
}
