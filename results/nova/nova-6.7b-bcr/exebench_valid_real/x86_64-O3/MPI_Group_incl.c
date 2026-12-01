static void func0(int width, int height,
				unsigned int max_width, unsigned int max_height,
				unsigned int *scaled_width,
				unsigned int *scaled_height)
{
	if (height > 0) {
		*scaled_width = width;
		*scaled_height = height;
	} else {
		*scaled_width = 0;
		*scaled_height = 0;
	}
}
