void calculate_scaled_value(int val1, int val2, int val3, uint *out_scaled, int *out_percentage, int *out_max)
{
  // Determine the maximum value among the three input parameters
  int max_val = param_3;
  if (param_3 <= param_1) max_val = param_1;
  if (param_2 <= max_val) max_val = param_2;

  // Handle case where all inputs are zero to avoid division by zero
  if (max_val == 0) {
    *param_6 = 0;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }

  // Determine the minimum value among the three input parameters
  int min_val = param_3;
  if (param_1 <= param_3) min_val = param_1;
  if (param_2 < min_val) min_val = param_2;

  // Calculate the range (difference) between max and min
  int diff = max_val - min_val;
  if (diff == 0) {
    *param_4 = 0; // No variance in input values
  }
  else {
    uint uVar4;
    // Calculate a scaled value based on which parameter is the maximum
    if (max_val == param_1) {
      uVar4 = ((param_2 - param_3) * 600) / diff;
    }
    else if (param_2 < max_val) {
      uVar4 = ((((param_1 - param_2) * 0x3c) / diff) * 5 + 0x4b0) * 2;
    }
    else if (param_2 < param_3) {
      uVar4 = ((((param_1 - param_2) * 0x3c) / diff) * 5 + 0x4b0) * 2;
    }
    else {
      uVar4 = ((((param_3 - param_1) * 0x3c) / (param_2 - min_val)) * 5 + 600) * 2;
    }

    // Handle negative results for uVar4 and perform wrapping/clamping logic
    if ((int)uVar4 < 0) {
      uint uVar6 = ~uVar4 / 0xe10 + 1;
      if (0xffffd5cf < uVar4) {
        uVar6 = uVar4;
        if (-1 < (int)(uVar4 + 0xe10)) {
          uVar4 = uVar4 + 0xe10;
        }
        else {
          uVar4 = uVar6 + 0x1c20;
          if ((int)(uVar6 + 0x1c20) < 0) uVar4 = uVar6 + 0x2a30;
        }
      }
      else {
        uint uVar3 = 0;
        uint iVar1 = uVar4 + _UNK_0010200c;
        uint iVar5;
        // Iterative adjustment using lookup-style constants
        do {
          iVar5 = iVar1;
          uVar3++;
          iVar1 = iVar5 + _UNK_0010201c;
        } while (uVar6 >> 2 != uVar3);
        
        if ((uVar6 & 3) == 0) {
          uVar4 = iVar5 + _UNK_0010202c;
        }
        else {
          uVar4 = uVar4 + (uVar6 & 0xfffffffc) * 0xe10 + 0xe10;
          if ((int)uVar4 < 0) {
            uVar4 = uVar6 + 0x1c20;
            if ((int)(uVar6 + 0x1c20) < 0) uVar4 = uVar6 + 0x2a30;
          }
        }
      }
      *param_4 = uVar4;
    }
    else {
      *param_4 = uVar4;
    }

    // Perform upper-bound clamping and modulo-like wrapping (0xe10 = 3600)
    if (0xe0f < (int)uVar4) {
      uint uVar6 = uVar4 - 0xe10;
      uint uVar3 = uVar6 / 0xe10 + 1;
      if (0x2a2f < uVar6) {
        uint uVar6_inner = 0;
        uint iVar1 = uVar4 + _UNK_0010203c;
        uint iVar5;
        do {
          iVar5 = iVar1;
          uVar6_inner++;
          iVar1 = iVar5 + _UNK_0010204c;
        } while (uVar3 >> 2 != uVar6_inner);
        
        if ((uVar3 & 3) == 0) {
          *param_4 = iVar5 + _UNK_0010205c;
          goto FINAL;
        }
        uVar4 = uVar4 + (uVar3 & 0xfffffffc) * -0xe10;
        uVar6 = uVar4 - 0xe10;
      }
      if (0xe0f < (int)uVar6) {
        uVar6 = uVar4 - 0x1c20;
        if (0xe0f < (int)(uVar4 - 0x1c20)) uVar6 = uVar4 - 0x2a30;
      }
      *param_4 = uVar6;
    }
  }

FINAL:
  // Calculate percentage of range relative to max and store max value
  *param_5 = (diff * 0xff) / max_val;
  *param_6 = max_val;
}
