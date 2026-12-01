void calculate_coordinates(long input_value, int *out_x, int *out_y, int *out_z)
{
  /* Validate input range to prevent overflow and ensure it stays within specific bounds */
  if (input_value > 0 && (unsigned long)input_value + 0x2000000000000000UL < 0x3fffffffffff82aeUL) {
    
    /* Calculate a base offset value based on the input parameter */
    unsigned long base_offset = (unsigned long)input_value * 4 + 0x1f54b;
    
    /* Determine the primary index/group by dividing by 0x5b5 (1461) */
    unsigned long primary_index = base_offset / 0x5b5;
    
    /* Check if the resulting index fits within a 32-bit signed integer range */
    if ((primary_index + 0x80000000UL) >> 32 == 0) {
      int index_x = (int)primary_index;
      
      /* Calculate a secondary offset using the remainder of the previous division */
      unsigned int secondary_offset = (unsigned int)((base_offset % 0x5b5) >> 2) * 5 + 2;
      
      /* Derive sub-indices from the secondary offset */
      int temp_index = (int)secondary_offset / 0x99;
      int index_y = temp_index + 3;

      /* Adjust indices if the secondary offset exceeds a specific threshold (0x5f9) */
      if (secondary_offset > 0x5f9) {
        index_x++;
        index_y = temp_index - 9;
      }

      /* Calculate the final value for param_2 with a boundary check */
      int final_x = index_x - 0x12c0;
      if (final_x < 1) {
        final_x--;
      }

      /* Assign calculated coordinates/indices to the output pointers */
      *out_x = final_x;
      *out_y = index_y;
      *out_z = (int)((secondary_offset % 0x99) / 5) + 1;
      return;
    }
  }
  
  /* Default return values if input validation fails */
  *out_x = 0;
  *out_y = 0;
  *out_z = 0;
}
