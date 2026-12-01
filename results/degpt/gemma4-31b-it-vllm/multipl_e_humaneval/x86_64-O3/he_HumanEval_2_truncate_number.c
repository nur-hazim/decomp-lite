double extract_fractional_part(double input_value)
{
  /* Check if the bitwise representation of param_1 masked by DAT_00102010 is less than DAT_00102000 */
  if ((double)((ulong)input_value & MASK_FRACTION) < THRESHOLD_VAL) {
    /* Perform a complex bit-manipulation to isolate or modify specific bits of the double's raw representation */
    return input_value - (double)((ulong)((double)(long)input_value -
                            /* Handle sign/comparison logic using a bitmask based on the value's relation to its casted long */
                            (double)(-(ulong)(input_value < (double)(long)input_value) & SIGN_MASK)) |
                    /* Apply a bitwise NOT mask to the original value */
                    ~MASK_FRACTION & (ulong)input_value);
  }
  /* Return 0.0 if the initial condition is not met */
  return 0.0;
}
