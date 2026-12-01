static int func0(u32 min, u32 max)
{
	u32 *p;
	u32 freqs[] = {
		100000, 96000, 92000, 88000, 84000, 80000, 76000, 72000,
		68000, 64000, 60000, 56000, 52000, 48000, 44000, 40000,
		36000, 32000, 28000, 24000, 20000, 16000, 12000, 8000,
		7500, 6000, 5000, 4000, 3125, 2500, 2000, 1500, 1250,
		1000, 800, 600, 450, 350, 250, 200, 150, 125, 100, 80, 60,
		50, 40, 31, 25, 20, 16, 12, 8, 7, 6, 5, 4, 3, 2, 1, 0
	};
	u32 count = 0;

	if (max < min)
		max = min;

	for (p = freqs; p < freqs + sizeof(freqs) / sizeof(*freqs); p++) {
		if (*p >= min && *p <= max)
			count++;
	}

	if (count == 0)
		return 0;

	p = krealloc(freqs, count * sizeof(*p), GFP_KERNEL);
	if (!p)
		return 0;

	for (count = 0; p < freqs + sizeof(freqs) / sizeof(*freqs); p++) {
		if (*p >= min && *p <= max)
			*p++ = count++;
	}

	return count;
}
