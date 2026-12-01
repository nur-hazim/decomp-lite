static int func0(struct ath10k *ar, void *data,
					    int *index)
{
	struct wmi_svc_avail_ev_arg *arg = data;

	((u32 *)arg)[*index] = ar->wmi.svc_map;

	return 0;
}
