static struct mlx5_flow_handle *func0(struct mlx5_flow_handle *root_handle)
{
	struct mlx5_flow_handle *handle;
	u32 num_rules = root_handle->num_rules;
	u32 num_rules_in_chain;
	u32 i;

	handle = root_handle->chain;
	if (!handle && num_rules) {
		num_rules_in_chain = 0;
		goto out;
	}

	while (handle) {
		num_rules_in_chain = handle->num_rules;
		handle = handle->chain;
	}

out:
	handle = kcalloc(num_rules, sizeof(*handle), GFP_KERNEL);
	if (!handle)
		return NULL;

	for (i = 0; i < num_rules; i++)
		handle[i].num_rules = num_rules_in_chain + 1;

	return handle;
}
