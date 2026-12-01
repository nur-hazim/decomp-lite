static void func0(struct mlx5_flow_spec *spec,
				  struct mlx5_flow_act *flow_act)
{
	int i, j, k;
	int num_actions = sizeof(flow_act->action_values) /
		sizeof(flow_act->action_values[0]);

	for (i = 0, j = 0, k = 1; i < num_actions; i++, k *= 2) {
		if (flow_act->action_values[i])
			j |= k;
	}
	spec->flow_context.action_values = j;
}
