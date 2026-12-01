void find_min_and_transform(long *matrix_data, int matrix_size, ulong buffer_size)
{
  long min_value = -1; // Stores the minimum found value (result of search)
  int row_idx = -1;   // Row index of the target element
  ulong col_idx = 0xffffffff; // Column index of the target element

  // Search for the first occurrence of value '1' in a 2D structure
  if (matrix_size > 0) {
    for (row_idx = 0; row_idx < matrix_size; row_idx++) {
      for (col_idx = 0; col_idx < (ulong)matrix_size; col_idx++) {
        // Access element at [row iVar12][col uVar6]
        if (*(long *)(matrix_data[(long)row_idx * 2] + col_idx * 8) == 1) {
          // If found, check the value in the same column of the previous row
          if (row_idx > 0) {
            long prev_row_val = *(long *)(matrix_data[(long)(row_idx - 1) * 2] + (long)col_idx * 8);
            if (min_value == -1 || prev_row_val < min_value) min_value = prev_row_val;
          }
          goto LAB_0010118f; // Exit search loops once target is found
        }
      }
    }
  }

LAB_0010118f:
  // Check adjacent columns (left and right) of the found target element
  if (row_idx >= 0 && row_idx < matrix_size) {
    int target_col = (int)col_idx;
    // Check left neighbor
    if (target_col >= 0 && target_col - 1 < matrix_size) {
      long neighbor_val = *(long *)(matrix_data[(long)row_idx * 2] + (long)(target_col - 1) * 8);
      if (min_value == -1 || neighbor_val < min_value) min_value = neighbor_val;
    }
    // Check right neighbor
    if (target_col + 1 < matrix_size) {
      long neighbor_val = *(long *)(matrix_data[(long)row_idx * 2] + (long)(target_col + 1) * 8);
      if (min_value == -1 || neighbor_val < min_value) min_value = neighbor_val;
    }
  }

  // Allocate memory for a buffer based on param_3
  undefined1 (*output_buffer)[16] = malloc(buffer_size * 8);
  if (output_buffer != (undefined1 (*) [16])0x0 && buffer_size > 0) {
    if (buffer_size != 1) {
      // Initialize a 16-byte block with the minimum value found (lVar10)
      undefined1 min_val_block[16];
      min_val_block[0] = min_val_block[1] = min_val_block[2] = min_val_block[3] = min_val_block[4] = min_val_block[5] = min_val_block[6] = min_val_block[7] = 
      min_val_block[8] = min_val_block[9] = min_val_block[10] = min_val_block[11] = min_val_block[12] = min_val_block[13] = min_val_block[14] = min_val_block[15] = 0;
      *(long *)&min_val_block[0] = min_value;
      *(long *)&min_val_block[8] = min_value;

      // Load initial state from global data
      undefined1 state_buffer[16];
      memcpy(state_buffer, _DAT_00102000, 16);
      
      // Perform iterative bitwise transformations
      for (ulong i = 0; i < (buffer_size >> 1); i++) {
        undefined1 auVar15[16];
        undefined1 next_state[16];
        
        // Update state based on global constants
        next_state[0] = _DAT_00102000[0] + _DAT_00102010; 
        
        // Load mask/constant for bitwise operations
        undefined1 mask_buffer[16];
        memcpy(mask_buffer, _DAT_00102020, 16);
        
        // Apply mask to current state
        undefined1 masked_state[16];
        memcpy(masked_state, state_buffer, 16);
        for(int j=0; j<16; j++) masked_state[j] &= mask_buffer[j];
        
        // Generate bit-flags based on zero-checks of the masked state
        undefined1 swap_flags[16];
        swap_flags[0] = -(uint)(masked_state[0] == 0);
        swap_flags[4] = -(uint)(masked_state[4] == 0);
        swap_flags[8] = -(uint)(masked_state[8] == 0);
        swap_flags[12] = -(uint)(masked_state[12] == 0);
        
        // Swap specific bytes of the state based on the generated flags
        undefined1 swapped_state[16];
        memcpy(swapped_state, masked_state, 16);
        swapped_state[0] = swap_flags[4];
        swapped_state[4] = swap_flags[0];
        swapped_state[8] = swap_flags[12];
        swapped_state[12] = swap_flags[8];

        // Compute final byte values using a multiplexer-like bitwise logic
        for(int j=0; j<16; j++) {
          output_buffer[i][j] = ~(swapped_state[j] & swap_flags[j]) & min_val_block[j] | mask_buffer[j] & swapped_state[j] & swap_flags[j];
        }
        
        // Update state for next iteration
        for(int j=0; j<16; j++) state_buffer[j] = next_state[j]; 
      }
      
      // Handle odd param_3 by shifting the pointer to the end of the allocated block
      if ((buffer_size & 1) == 0) return;
      output_buffer = (undefined1 (*) [16])((long)*output_buffer + (buffer_size & 0xfffffffffffffffe) * 8);
    }
    // Set final value to 1 at the calculated memory location
    *(undefined8 *)*output_buffer = 1;
  }
}
