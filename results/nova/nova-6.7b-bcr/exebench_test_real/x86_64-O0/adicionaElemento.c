static bool func0(u8 *edid_ext, int pos,
				     const struct video_info *vi)
{
	if (vi->timings.bt.width >= 20) {
		edid_ext[pos + 3] = vi->timings.bt.width;
		return true;
	}

	return false;
}
