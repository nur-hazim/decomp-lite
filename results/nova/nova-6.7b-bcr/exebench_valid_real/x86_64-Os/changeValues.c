static void func0(fz_context *ctx, void *opaque, unsigned char *data, int len)
{
	struct gif_data *gif = opaque;
	gif->offset += 0x0004;
	gif->frame += *gif->offset;
	gif->offset += 0x0004;
}
