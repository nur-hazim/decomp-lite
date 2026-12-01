static int func0(struct drm_device *dev, struct drm_file *file)
{
	int i;

	if (file->is_open)
		return 0;

	for (i = 0; i < 1024; i++) {
		if (file->magic == (unsigned int)~0) {
			file->magic = i;
			break;
		}
	}

	if (i == 1024)
		return -1;

	file->is_open = 1;

	return 0;
}
