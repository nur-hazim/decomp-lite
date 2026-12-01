void update_coordinates(float weight, long base_ptr, int total_count, uint raw_count)
{
  // Calculate adjusted count based on parity of param_4
  int adjusted_count = raw_count - ((raw_count & 1) == 0);
  int half_count = adjusted_count / 2;

  // Check if the lower half of the range is smaller than the upper half
  if (half_count < total_count - half_count) {
    float float_adjusted_count = (float)adjusted_count;
    double scale_factor = GLOBAL_SCALE_BASE - (double)weight;
    int offset = 0;
    undefined4 unused_val1 = (undefined4)GLOBAL_OFFSET;
    ulong unused_val2 = (ulong)GLOBAL_OFFSET >> 0x20;
    
    // Calculate base pointer for target data structure
    undefined8 *target_ptr = (undefined8 *)(base_ptr + 0x6c + (long)(half_count << 6) * 4);
    int current_idx = half_count;

    do {
      float sum_z = 0.0;
      float sum_x = 0.0;
      float sum_y = 0.0;

      // Conditional check for range validity/underflow
      if (SBORROW4(-iVar6, iVar6) != iVar6 * -2 < 0) {
        undefined8 *puVar2 = (undefined8 *)(param_2 + 0x6c + (long)iVar7 * 4);
        do {
          // Accumulate weighted sums for X, Y, and Z components
          sum_x += (float)*puVar2 * param_1;
          sum_y += (float)((ulong)*puVar2 >> 0x20) * param_1;
          fVar8 += *(float *)(puVar2 + 1) * param_1;
          puVar2 += 0x20;
        } while (puVar2 != (undefined8 *)(((long)(loop_idx - iVar6) + (ulong)(uint)(iVar6 * 2)) * 0x100 + param_2 + 0x6c));
      }

      // Calculate averages for the accumulated sums
      float div_x = sum_x / fVar13;
      float div_y = sum_y / fVar13;

      // Update target coordinates using a combination of weighted averages and scaled offsets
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
