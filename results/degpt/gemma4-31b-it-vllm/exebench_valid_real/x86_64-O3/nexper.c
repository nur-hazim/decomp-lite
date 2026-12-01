void process_buffer_state(uint buffer_size, long buffer_ptr, int *is_active, int *state_flag, undefined8 unused_param, int unused_param_2)
{
  int *current_elem_ptr;
  int stride_4 = _UNK_0010201c;
  int stride_2 = _UNK_00102014;
  int stride_3 = _UNK_00102018;
  int stride_1 = _DAT_00102010;

  // Check if the process is currently active/initialized
  if (*is_active != 0) {
    // Handle state transition or validation phase
    if (*state_flag == 1) {
      // Swap high and low 32-bits of the value at param_2 + 4
      ulong *swap_ptr = (ulong *)(buffer_ptr + 4);
      *swap_ptr = (*swap_ptr << 0x20) | (*swap_ptr >> 0x20);
      *state_flag = 0;

      // Validate specific sequence markers at the start of the buffer
      if (*(int *)(buffer_ptr + (long)buffer_size * 4) != 1 || *(int *)(buffer_ptr + 4) != (int)buffer_size % 2 + 2) {
        return;
      }

      // Verify that the remaining buffer contains a strictly increasing sequence
      if (3 < (int)buffer_size) {
        current_elem_ptr = (int *)(buffer_ptr + 8);
        int prev_val = *(int *)(buffer_ptr + 4);
        do {
          int curr_val = *current_elem_ptr;
          if (curr_val != prev_val + 1) return;
          current_elem_ptr++;
          prev_val = curr_val;
        } while (current_elem_ptr != (int *)(buffer_ptr + 0xc + (ulong)(buffer_size - 4) * 4));
      }
    } else {
      // Perform complex buffer analysis and value swapping
      current_elem_ptr = (int *)(buffer_ptr + 8);
      uint element_idx = 1;
      int running_sum = 0;
      if (1 < (int)buffer_size) {
        int pivot_val = *current_elem_ptr;
        do {
          int smaller_count = 0;
          int inner_idx = 1;
          // Count elements smaller than the current pivot value
          if (pivot_val < *(int *)(buffer_ptr + (long)inner_idx * 4)) smaller_count++;
          if (inner_idx < (int)element_idx) {
            if (pivot_val < *(int *)(buffer_ptr + 4 + (long)inner_idx * 4)) smaller_count++;
            if (inner_idx + 2 <= (int)element_idx && pivot_val < *(int *)(buffer_ptr + 8 + (long)inner_idx * 4)) smaller_count++;
          }
          do {
            running_sum += smaller_count;
            // Check for a specific parity/sum condition to trigger a swap
            if ((running_sum % 2) * (int)element_idx != smaller_count) {
              int target_sum = ((sum + 1) % 2) * (param_1 + 1);
              int max_val = 0;
              int max_idx = 0;
              // Find the maximum value meeting the target criteria
              for (uint i = 0; i < uVar8 + 1; i++) {
                int val = *(int *)(param_2 + i * 4);
                if ((val - target_sum ^ val - iVar14_inner) < 0) {
                  max_val = val;
                  max_idx = (int)i;
                }
              }
              // Swap the pivot with the identified maximum value
              *(int *)(param_2 + (long)max_idx * 4) = iVar14_inner;
              *piVar11 = max_val;
              *param_4 = 1;
              return;
            }
            uVar8++;
            piVar11++;
            if ((int)param_1 < (int)(uVar8 + 1)) goto LAB_0010138e;
            iVar14_inner = *piVar11;
            if (uVar8 < 3) {
              uVar8 = 1; 
              continue; 
            }
            // Process buffer in blocks of 4 integers (0x10 bytes)
            count = 0;
            long lVar6 = param_2;
            while (lVar6 != (ulong)(uVar8 >> 2) * 0x10 + param_2) {
              count += (iVar14_inner < *(int *)(lVar6 + 4)) + (iVar14_inner < *(int *)(lVar6 + 8)) + 
                       (iVar14_inner < *(int *)(lVar6 + 0xc)) + (iVar14_inner < *(int *)(lVar6 + 0x10));
              lVar6 += 0x10;
            }
            count += 0; 
            uVar8 = uVar8; 
          } while ((uVar8 & 3) == 0);
        } while (1);
      }
    }
LAB_0010138e:
    *param_3 = 0; // Mark as inactive/finished
    return;
  }

  // Initialization phase: Fill buffer with calculated sequences
  if (0 < (int)param_1) {
    if (param_1 - 1 >= 3) {
      long lVar6 = param_2;
      int v1 = _DAT_00102000, v2 = _UNK_00102004, v3 = _UNK_00102008, v4 = _UNK_0010200c;
      // Fill buffer using stride values from global data
      do {
        *(int *)(lVar6 + 4) = v1; *(int *)(lVar6 + 8) = v2;
        *(int *)(lVar6 + 0xc) = v3; *(int *)(lVar6 + 0x10) = v4;
        lVar6 += 0x10;
        v1 += iVar13; v2 += iVar14; v3 += iVar16; v4 += iVar10;
      } while (lVar6 != (ulong)(param_1 >> 2) * 0x10 + param_2);
      iVar13 = (param_1 & 0xfffffffc) + 1;
      if ((param_1 & 3) == 0) goto LAB_0010137a;
    } else {
      iVar13 = 1;
    }
    // Handle remaining elements for non-block-aligned sizes
    *(int *)(param_2 + (long)iVar13 * 4) = iVar13;
    if (iVar13 + 1 <= (int)param_1) {
      *(int *)(param_2 + 4 + (long)iVar13 * 4) = iVar13 + 1;
      if (iVar13 + 2 <= (int)param_1) {
        *(int *)(param_2 + 8 + (long)iVar13 * 4) = iVar13 + 2;
      }
    }
  }
LAB_0010137a:
  *param_3 = 1; // Mark as active
  *param_4 = 1; // Set state flag
}
