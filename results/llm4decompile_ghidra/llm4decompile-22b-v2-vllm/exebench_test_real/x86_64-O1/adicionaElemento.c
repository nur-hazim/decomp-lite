bool FUN_0010112e(int32_t *ptr, int32_t x, int32_t *rc)
{
  if (*rc > 19)
    return false;
  ptr[(*rc) - 1] = x;
  return true;
}
