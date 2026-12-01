static void func0(int h1, int m1, int h2, int m2, int *h3, int *m3)
{
	int t1, t2, t3;

	if (h1 == 0 && m1 == 0 && h2 == 0 && m2 == 0) {
		*h3 = *m3 = 0;
		return;
	}

	t1 = MIN(h1, m1);
	t2 = MIN(h2, m2);
	if (t1 == t2 || (t1 == h1 && t2 == m2)) {
		t3 = (600 * (h2 - h1)) / (m2 - m1);
		if (t3 < 0)
			t3 += 3600;
		else if (t3 >= 3600)
			t3 -= 3600;
	} else if (t1 == h2 && t2 == m1) {
		t3 = (600 * (h1 - h2)) / (m1 - m2);
		t3 = 1200 + 2 * t3;
	} else if (h1 > h2) {
		t3 = (600 * (h1 - h2)) / (m2 - m1);
		t3 = 1800 + 4 * t3;
	} else {
		t3 = (600 * (h2 - h1)) / (m1 - m2);
		t3 = 600 + 4 * t3;
	}

	*m3 = t3 % 600;
	*h3 = t3 / 600;
}
