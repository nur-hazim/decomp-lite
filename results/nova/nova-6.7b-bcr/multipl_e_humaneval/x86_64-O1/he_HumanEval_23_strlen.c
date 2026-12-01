static inline int func0(struct dpu_hw_ctl *ctx)
{
	if (!ctx)
		return 0;

	return ctx->ops.trigger_trigger(ctx);
}
