static struct sd_times func0(struct sd_times *times, size_t count,
				   struct sd_times *times2, size_t count2)
{
	size_t i;
	size_t total = 0, total2 = 0;

	for (i = 0; i < count; i++)
		if (times[i].name)
			total += times[i].time;

	for (i = 0; i < count2; i++)
		if (times2[i].name)
			total2 += times2[i].time;

	if (total < total2)
		return *times2;
	else
		return *times;
}
