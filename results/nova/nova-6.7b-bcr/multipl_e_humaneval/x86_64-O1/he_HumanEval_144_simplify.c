static bool func0(const struct v4l2_dv_timings *timings,
				  const struct adv748x_hdmi_infoframe *frame)
{
	u32 n, d;
	u64 n64, d64;

	n = frame->scdc.hbi_samp_freq(timings, &d, 10);
	n64 = n;
	n = frame->scdc.hbi_samp_freq(timings, NULL, 10);
	d64 = d;
	d64 *= frame->scdc.hbi_samp_freq(timings, NULL, 10);

	return n64 % d64 == 0 && n64 / d64 <= n;
}
