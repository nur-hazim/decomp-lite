struct r_meta_info r_meta_info_from_samples(const ut8 *buf, size_t nb_samples)
{
	struct r_meta_info info;
	ut64 min = 0, max = 0, min_neg = 0, max_neg = 0;
	bool has_neg = false, has_pos = false;
	size_t i;

	for (i = 0; i < nb_samples; i++) {
		if (buf[i] < 0) {
			if (buf[i] < min_neg) {
				min_neg = buf[i];
			}
			has_neg = true;
		} else if (buf[i] > 0) {
			if (buf[i] > max) {
				max = buf[i];
			}
			has_pos = true;
		}
	}

	info.min = min_neg;
	info.max = max;
	info.has_neg = has_neg ? 2 : 0;
	info.has_pos = has_pos ? 2 : 0;
	info.min_neg = 0;
	info.max_neg = 0;
	info.min_pos = 0;
	info.max_pos = 0;
	info.min_abs = 0;
	info.max_abs = 0;
	info.min_log = 0;
	info.max_log = 0;
	info.min_log_abs = 0;
	info.max_log_abs = 0;

	return info;
}
