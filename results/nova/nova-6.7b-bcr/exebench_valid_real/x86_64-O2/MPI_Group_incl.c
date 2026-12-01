static void func0(int width, int height,
			      int *out_width, int *out_height)
{
	if (height > 0)
		*out_height = height;
	else
		*out_height = 0;

	if (width > 0)
		*out_width = width;
	else
		*out_width = 0;
}
