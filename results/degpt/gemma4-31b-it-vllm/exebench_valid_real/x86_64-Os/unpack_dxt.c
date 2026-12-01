void calculate_weighted_average(byte mode, ulong val1, uint val2, undefined2 *output)
{
  // Extract and mask components from input parameters
  ushort low_val1 = (ushort)val1;
  ushort low_val2 = (ushort)val2;
  uint mask_val1 = (uint)val1 & 0x1f;               // Lower 5 bits of param_2
  ushort shifted_val1 = (ushort)((val1 >> 3) & 0xfc);  // Shifted and masked bits of param_2
  ushort shifted_val2 = (ushort)((val2 >> 3) & 0xfc);  // Shifted and masked bits of param_3
  
  // Pre-calculate scaled values (multiplied by 8)
  int scaled_mask_val1 = mask_val1 * 8;
  int scaled_mask_val2 = (val2 & 0x1f) * 8;
  int scaled_high_val1 = (uint)(low_val1 >> 0xb) * 8;

  if (mode == 2) {
    int scaled_high_val2 = (uint)(low_val2 >> 0xb) * 8;
    if (low_val2 < low_val1) {
      // Weighted average calculation for case 2 (uVar7 < uVar1)
      *(char *)output = (char)((ulong)(scaled_mask_val2 + mask_val1 * 0x10) / 3);
      *(char *)((long)output + 1) = (char)((ulong)((uint)shifted_val2 + (uint)shifted_val1 * 2) / 3);
      *(char *)(output + 1) = (char)((ulong)(scaled_high_val2 + (uint)(low_val1 >> 0xb) * 0x10) / 3);
      return;
    }
    // Simple average calculation for case 2 (uVar7 >= uVar1)
    *(char *)output = (char)((scaled_mask_val1 + scaled_mask_val2) >> 1);
    *(char *)((long)output + 1) = (char)((uint)shifted_val1 + (uint)shifted_val2 >> 1);
    *(char *)(output + 1) = (char)((scaled_high_val1 + scaled_high_val2) >> 1);
  }
  else if (mode == 3) {
    if (low_val1 <= low_val2) {
      // Zero out output if uVar1 is not greater than uVar7
      *output = 0;
      *(undefined1 *)(output + 1) = 0;
      return;
    }
    // Weighted average calculation for case 3
    *(char *)output = (char)((ulong)(scaled_mask_val1 + (val2 & 0x1f) * 0x10) / 3);
    *(char *)((long)output + 1) = (char)((ulong)((uint)shifted_val1 + (uint)shifted_val2 * 2) / 3);
    *(char *)(output + 1) = (char)((ulong)(scaled_high_val1 + (uint)(low_val2 >> 0xb) * 0x10) / 3);
  }
  else if (mode == 1) {
    // Direct assignment of param_3 derived values to output
    *(char *)output = (char)scaled_mask_val2;
    *(char *)((long)output + 1) = (char)shifted_val2;
    *(byte *)(output + 1) = (byte)(val2 >> 8) & 0xf8;
  }
  else if (mode == 0) {
    // Direct assignment of param_2 derived values to output
    *(char *)output = (char)scaled_mask_val1;
    *(char *)((long)output + 1) = (char)shifted_val1;
    *(char *)(output + 1) = (char)scaled_high_val1;
  }
}
