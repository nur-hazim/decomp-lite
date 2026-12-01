bool is_power(long target, long base)
{
  // If the target value is 1, it is always a power of any base
  if (target == 1) {
    return true;
  }
  // Handle base 0: only 0 is a power of 0 (depending on definition)
  if (base == 0) {
    return target == 0;
  }
  // Handle base 1: only 1 is a power of 1 (already handled above)
  if (base == 1) {
    return false;
  }
  // Handle base -1: only 1 or -1 are powers of -1
  if (base == -1) {
    return target == -1;
  }
  // 0 cannot be a power of a non-zero base
  if (target == 0) {
    return false;
  }
  // Repeatedly divide by the base to check if param_1 is a power of param_2
  while (target != 1) {
    // If there is a remainder, it is not a power
    if (target % base != 0) {
      return false;
    }
    target = target / base;
  }
  return true;
}
