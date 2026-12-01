static u32 func0(struct v4l2_ctrl_ref *refs, u32 max_refs, u32 step)
{
	u32 i, j, count = 0;

	for (i = 0; i < max_refs; i++) {
		for (j = 0; j < 2; j++) {
			if (refs[i].to_release[j]) {
				count++;
				break;
			}
		}
		if (count > 0)
			break;
	}

	return (count + step - 1) / step;
}
