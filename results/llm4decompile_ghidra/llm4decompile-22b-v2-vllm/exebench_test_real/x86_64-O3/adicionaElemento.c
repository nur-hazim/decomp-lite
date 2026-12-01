bool FUN_00101160(uint8_t *buf, uint8_t byte, struct FUN_00101160_args *args)
{
 if (args->idx > 19)
  return false;
 buf[args->buf_idx - 1] = byte;
 return true;
}
