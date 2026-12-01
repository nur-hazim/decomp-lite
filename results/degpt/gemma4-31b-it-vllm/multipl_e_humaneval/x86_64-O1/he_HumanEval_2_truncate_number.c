double floor_double(double value)
{
  /* Check if the bitwise representation of param_1 masked by DAT_00102010 is less than DAT_00102000 */
  if ((double)((ulong)value & MASK_EXP_MANTISSA) < THRESHOLD_VAL) {
    /* Perform complex bit manipulation to isolate specific bits and subtract the result from the original value */
    return value - (double)((ulong)((double)(long)value -
                            (double)(-(ulong)(value < (double)(long)value) & SIGN_BIT_MASK)) |
                    ~MASK_EXP_MANTISSA & (ulong)value);
  }
  /* Return 0.0 if the initial condition is not met */
  return 0.0;
}
