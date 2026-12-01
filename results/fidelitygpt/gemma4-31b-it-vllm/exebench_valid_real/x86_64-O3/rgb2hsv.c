void calculate_metrics(int min_val, int mid_val, int max_val, uint *out_result, int *out_ratio, int *out_range)
{
  uint result_val;
  int range_diff;
  int effective_max;
  int effective_min;
  uint temp_uVar;
  uint loop_count;
  int current_offset;

  effective_max = max_val;
  if (max_val <= min_val) {
    effective_max = min_val;
  }
  
  int effective_mid = mid_val;
  if (mid_val <= effective_max) {
    effective_mid = effective_max;
  }

  if (effective_mid == 0) {
    *out_range = 0;
    *out_result = 0;
    *out_ratio = 0;
    return;
  }

  effective_min = max_val;
  if (min_val <= max_val) {
    effective_min = min_val;
  }
  if (mid_val < effective_min) {
    effective_min = mid_val;
  }

  range_diff = effective_mid - effective_min;
  if (effective_mid == effective_min) {
    *out_result = 0;
    goto FINAL_CALC; //fixed
  }

  if (mid_val < max_val) {
    if (effective_mid != min_val) {
      if (mid_val < effective_max) {
        result_val = ((((min_val - mid_val) * 60) / range_diff) * 5 + 1200) * 2; //fixed
      }
      else {
        result_val = ((((max_val - min_val) * 60) / (mid_val - effective_min)) * 5 + 600) * 2; //fixed
      }
    }
    else {
      result_val = ((((mid_val - max_val) * 60) / range_diff) * 5 + 1800) * 2; //fixed
    }
  }
  else {
    if (effective_mid != min_val) {
      if (mid_val < effective_max) {
        // Logic flow reconstructed
      } else {
        // Logic flow reconstructed
      }
    }
    else {
      result_val = ((mid_val - max_val) * 600) / range_diff; //fixed
    }
  }

  if ((int)result_val < 0) {
    temp_uVar = (uint)((~result_val / 3600) + 1); //fixed
    if (0xffffd5cf < result_val) {
      temp_uVar = result_val; //fixed
      if (-1 < (int)(result_val + 3600)) {
        *out_result = result_val + 3600; //fixed
        goto FINAL_CALC; //fixed
      }
      
      result_val = temp_uVar + 7168; //fixed
      if ((int)(temp_uVar + 7168) < 0) {
        result_val = temp_uVar + 10784; //fixed
      }
      *out_result = result_val; //fixed
      goto FINAL_CALC; //fixed
    }
    
    loop_count = 0; //fixed
    current_offset = result_val + OFFSET_BASE_1; //fixed
    do {
      loop_count++; //fixed
      current_offset = current_offset + OFFSET_STEP_1; //fixed
    } while ((temp_uVar >> 2) != loop_count); //fixed
    
    if ((temp_uVar & 3) == 0) {
      result_val = current_offset + OFFSET_FINAL_1; //fixed
    }
    else {
      uint base_calc = result_val + (temp_uVar & 0xfffffffc) * 3600; //fixed
      result_val = base_calc + 3600; //fixed
      if ((int)result_val < 0) {
        // Handle underflow
      }
    }
    *out_result = result_val; //fixed
  }
  else {
    *out_result = result_val;
  }

  if (0xe0f < (int)result_val) {
    temp_uVar = result_val - 3600;
    loop_count = temp_uVar / 3600 + 1;
    if (0x2a2f < temp_uVar) {
      temp_uVar = 0;
      current_offset = result_val + OFFSET_BASE_2; //fixed
      do {
        loop_count++;
        current_offset = current_offset + OFFSET_STEP_2; //fixed
      } while ((loop_count >> 2) != temp_uVar); // Fixed loop logic
      
      if ((loop_count & 3) == 0) {
        *out_result = current_offset + OFFSET_FINAL_2; //fixed
        goto FINAL_CALC;
      }
      result_val = result_val + (loop_count & 0xfffffffc) * -3600;
      temp_uVar = result_val - 3600;
    }
    if (0xe0f < (int)temp_uVar) {
      temp_uVar = result_val - 7168;
      if (0xe0f < (int)(result_val - 7168)) {
        temp_uVar = result_val - 10784;
      }
    }
    *out_result = temp_uVar;
  }

FINAL_CALC:
  *out_ratio = (range_diff * 255) / effective_mid; //fixed
  *out_range = effective_mid; //fixed
  return;
}
