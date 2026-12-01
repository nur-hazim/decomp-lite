/**
 * Updates the value of param_1 by adding twice the value of param_2 to it.
 * 
 * @param param_1 Pointer to the integer to be updated (accumulator)
 * @param param_2 Pointer to the integer used as the multiplier
 */
void update_accumulator(int *accumulator, int *multiplier)
{
  // Calculate: param_1 = (2 * param_2) + param_1
  *accumulator = 2 * (*multiplier) + *accumulator;
}
