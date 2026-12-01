bool FUN_0010116e(uint8_t *buf, uint8_t byte, struct FUN_0010116e_args *args)
{
 if (args->index > 19)
  return false;
 buf[args->offset - 1] = byte;
 return true;
}
