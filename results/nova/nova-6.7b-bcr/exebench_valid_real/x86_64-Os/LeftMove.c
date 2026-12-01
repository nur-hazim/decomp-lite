static void func0(void *vctx, const uint8_t *block)
{
  cf_cmac_stream *ctx = vctx;
  ctx->update(ctx + 1, block, 60);
  ctx->final(&ctx->cmac.state, block + 60);
}
