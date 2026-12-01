static void func0(int width, int height,
				   int *out_width, int *out_height)
{
	if (height <= 0)
		*out_height = 0;
	else
		*out_height = height;

	if (width <= 0)
		*out_width = 0;
	else
		*out_width = width;
}
