static int func0(struct ath10k *ar, void *buf,
					    const struct wmi_wmm_params *arg)
{
	struct wmi_pdev_set_wmm_params_cmd *cmd = buf;

	cmd->ac_be = arg->ac_be;

	return 0;
}
