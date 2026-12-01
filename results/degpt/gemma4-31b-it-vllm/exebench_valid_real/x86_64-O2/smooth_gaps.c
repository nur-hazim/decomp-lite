void process_buffer_averages(float weight_factor, long buffer_base, int total_elements, uint window_size)
{
  // Calculate adjusted count and half-index
  int adj_window_size = window_size - ((window_size & 1) == 0);
  int half_window = adj_window_size / 2;

  // Check if the half-index is within the bounds of the target range
  if (half_window < total_elements - half_window) {
    float float_window_size = (float)adj_window_size;
    double blend_coefficient = GLOBAL_BLEND_BASE - (double)weight_factor;
    int offset_ptr = 0;
    undefined4 global_val_low = (undefined4)GLOBAL_CONFIG_VAL;
    ulong global_val_high = (ulong)GLOBAL_CONFIG_VAL >> 0x20;
    
    // Calculate base pointer for the output buffer
    undefined8 *output_ptr = (undefined8 *)(buffer_base + 0x6c + (long)(half_window << 6) * 4);
    int current_idx = half_window;

    do {
      float sum_z = 0.0;
      float sum_x = 0.0;
      float sum_y = 0.0;

      // Conditional block for accumulating weighted sums
      if (SBORROW4(-iVar6, iVar6) != iVar6 * -2 < 0) {
        undefined8 *puVar2 = (undefined8 *)(param_2 + 0x6c + (long)iVar7 * 4);
        do {
          // Accumulate X, Y, and Z components scaled by param_1
          sum_x += (float)*puVar2 * param_1;
          sum_y += (float)((ulong)*puVar2 >> 0x20) * param_1;
          fVar8 += *(float *)(puVar2 + 1) * param_1;
          puVar2 += 0x20;
        } while (puVar2 != (undefined8 *)(((long)(loop_idx - iVar6) + (ulong)(uint)(iVar6 * 2)) * 0x100 + param_2 + 0x6c));
      }

      // Compute averages for the current window
      float div_x = sum_x / fVar13;
      float div_y = sum_y / fVar13;

      // Update output buffer: blend existing values with computed averages using dVar11
      *puVar4 = CONCAT44((float)((double)(float)((ulong)*puVar4 >> 0x20) * dVar11 + (double)div_y),
                         (float)((double)(float)*puVar4 * dVar11 + (double)div_x));
      *(float *)(puVar4 + 1) = (float)((double)*(float *)(puVar4 + 1) * dVar11 + (double)(fVar8 / fVar13));

      // Increment loop counters and pointers
      loop_idx++;
      iVar7 += 0x40;
      puVar4 += 0x20;
    } while (param_3 - iVar6 != loop_idx);
  }
}
