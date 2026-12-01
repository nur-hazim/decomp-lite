static bool func0(struct mhl3_infoframe *frame,
				  const struct mhl_infoframe_hdr *hdr)
{
	frame->version = hdr->version & 0x7f;
	frame->length = hdr->length;
	return true;
}
