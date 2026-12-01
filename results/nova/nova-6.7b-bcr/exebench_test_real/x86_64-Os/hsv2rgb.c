static void func0(int hue, int sat, int val, int *r, int *g, int *b)
{
	int rgb_max;
	int rgb_min;
	int hue_mod;
	int hue_seg;
	int hue_seg_mod;
	int rgb_mod;

	hue %= 360;
	if (hue < 0)
		hue += 360;

	if (hue < 60) {
		hue_seg = 0;
		hue_seg_mod = hue;
	} else if (hue < 180) {
		hue_seg = 1;
		hue_seg_mod = hue - 60;
	} else if (hue < 240) {
		hue_seg = 2;
		hue_seg_mod = hue - 180;
	} else if (hue < 300) {
		hue_seg = 3;
		hue_seg_mod = hue - 240;
	} else if (hue < 360) {
		hue_seg = 4;
		hue_seg_mod = hue - 300;
	} else {
		hue_seg = 5;
		hue_seg_mod = hue - 360;
	}

	rgb_max = val;
	rgb_min = (rgb_max * (255 - sat)) / 255;
	hue_mod = (rgb_max - rgb_min) * hue_seg_mod / 60;

	switch (hue_seg) {
	case 0:
		*r = rgb_max;
		*g = hue_mod + rgb_min;
		*b = rgb_min;
		break;
	case 1:
		*r = hue_mod + rgb_min;
		*g = rgb_max;
		*b = rgb_min;
		break;
	case 2:
		*r = rgb_min;
		*g = rgb_max;
		*b = hue_mod + rgb_min;
		break;
	case 3:
		*r = rgb_min;
		*g = hue_mod + rgb_min;
		*b = rgb_max;
		break;
	case 4:
		*r = hue_mod + rgb_min;
		*g = rgb_min;
		*b = rgb_max;
		break;
	case 5:
		*r = rgb_max;
		*g = rgb_min;
		*b = hue_mod + rgb_min;
		break;
	}
}
