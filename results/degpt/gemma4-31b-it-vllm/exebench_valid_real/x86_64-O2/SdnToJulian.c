void calculate_indices(long input_value, int *out_index_1, int *out_index_2, int *out_index_3)
{
  /* Validate input range to prevent overflow and ensure it stays within bounds */
  if (input_value > 0 && (unsigned long)input_value + 0x2000000000000000UL < 0x3fffffffffff82aeUL) {
    /* Calculate a base offset value based on the input parameter */
    unsigned long base_offset = (unsigned long)input_value * 4 + 0x1f54b;
    /* Determine the primary index/group by dividing by 0x5b5 */
    unsigned long primary_group = base_offset / 0x5b5;
    
    /* Check if the calculated index fits within a 32-bit signed integer range */
    if ((primary_group + 0x80000000UL) >> 32 == 0) {
      int group_id = (int)primary_group;
      /* Calculate a secondary value based on the remainder of the first division */
      unsigned int secondary_value = (unsigned int)((base_offset % 0x5b5) >> 2) * 5 + 2;
      /* Derive a sub-index from the secondary value */
      int sub_index = (int)secondary_value / 0x99;
      int adjusted_sub_index = sub_index + 3;

      /* Adjust indices if the secondary value exceeds a specific threshold */
      if (secondary_value > 0x5f9) {
        group_id++;
        adjusted_sub_index = sub_index - 9;
      }

      /* Calculate the final result for param_2 with a boundary adjustment */
      int final_index_1 = group_id - 0x12c0;
      if (final_index_1 < 1) {
        final_index_1--;
      }

      /* Assign calculated coordinates/indices to the output pointers */
      *out_index_1 = final_index_1;
      *out_index_2 = adjusted_sub_index;
      *out_index_3 = (int)((secondary_value % 0x99) / 5) + 1;
      return;
    }
  }
  /* Default return values in case of invalid input or overflow */
  *out_index_1 = 0;
  *out_index_2 = 0;
  *out_index_3 = 0;
}
