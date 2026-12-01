double extract_fractional_part(double input_value)
{
  /* Check if the bitwise representation of param_1 masked by DAT_00102010 is less than DAT_00102000 */
  if ((double)((ulong)input_value & BIT_MASK_FRACTION) < THRESHOLD_VALUE) {
    /* Perform a complex bit-manipulation to isolate or modify specific bits of the double's representation */
    return input_value - (double)((ulong)((double)(long)input_value -
                            /* Handle sign/comparison logic using a bitmask based on the value's relationship to its long cast */
                            (double)(-(ulong)(input_value < (double)(long)input_value) & SIGN_BIT_MASK)) |
                    /* Apply a bitwise NOT mask to the original value */
                    ~BIT_MASK_FRACTION & (ulong)input_value);
  }
  /* Return default value if the initial condition is not met */
  return 0.0;
}
