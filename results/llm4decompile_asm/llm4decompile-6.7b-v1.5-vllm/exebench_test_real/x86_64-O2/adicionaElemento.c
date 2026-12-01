int sub_1160(byte *buf, int val, struct _asm_context *ctx)
{
 if (ctx->pos+1 > 19)
  return 0;

 buf[ctx->pos-1] = val;
 return 1;
}
