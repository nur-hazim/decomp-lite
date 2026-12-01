void * transform_string(char *input_str)
{
  size_t input_len;
  void *output_buf;
  ulong offset;
  ulong block_limit;
  byte *current_ptr;
  undefined1 sub_const_block [16];
  undefined1 temp_buf_a [16];
  undefined1 temp_buf_b [16];
  undefined1 temp_buf_c [16];
  undefined1 temp_buf_d [16];
  byte mask_a_0, mask_a_1, mask_a_2, mask_a_3, mask_a_4, mask_a_5, mask_a_6, mask_a_7;
  byte mask_b_0, mask_a_8, mask_b_1, mask_b_1, mask_a_9, mask_b_2, mask_b_2, mask_a_10, mask_b_3, mask_b_3, mask_a_11, mask_b_4, mask_b_4, mask_a_12, mask_b_5, mask_b_5, mask_a_13, mask_b_6, mask_b_6, mask_a_14, mask_b_7, mask_b_7, mask_a_15, mask_b_8, mask_b_8, mask_b_9, mask_b_10, mask_b_11, mask_b_12, mask_b_13, mask_b_14, mask_b_15;

  // Null check for input string
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Allocate memory for the result string (including null terminator)
  input_len = strlen(input_str);
  output_buf = malloc(input_len + 1);
  if (output_buf == (void *)0x0) {
    return (void *)0x0;
  }

  if (input_len != 0) {
    // Process data in 16-byte blocks if length is sufficient
    if (input_len - 1 < 0xf) {
      block_limit = 0;
    } else {
      offset = 0;
      sub_const_block._8_8_ = _UNK_00102038;
      sub_const_block._0_8_ = DAT_00102030;
      block_limit = input_len & 0xfffffffffffffff0; // Align to 16-byte boundary
      do {
        current_ptr = (byte *)(input_str + offset);
        // Apply additive constants from global tables
        for (int i = 0; i < 16; i++) {
          temp_buf_a[i] = current_ptr[i] + ((byte *)DAT_00102000)[i];
          temp_buf_d[i] = current_ptr[i] + ((byte *)DAT_00102010)[i];
        }
        // Perform subtraction operations using helper function
        temp_buf_c = psubusb(temp_buf_a, sub_const_block);
        temp_buf_a = psubusb(_DAT_00102020, temp_buf_d);

        // Generate boolean masks based on zero-checks of the results
        mask_b_0 = -(temp_buf_c[0] == '\0'); mask_b_1 = -(temp_buf_c[1] == '\0'); mask_b_2 = -(temp_buf_c[2] == '\0');
        mask_b_3 = -(temp_buf_c[3] == '\0'); mask_b_4 = -(temp_buf_c[4] == '\0'); mask_b_5 = -(temp_buf_c[5] == '\0');
        mask_b_6 = -(temp_buf_c[6] == '\0'); mask_b_7 = -(temp_buf_c[7] == '\0'); mask_b_8 = -(temp_buf_c[8] == '\0');
        mask_b_9 = -(temp_buf_c[9] == '\0'); mask_b_10 = -(temp_buf_c[10] == '\0'); mask_b_11 = -(temp_buf_c[0xb] == '\0');
        mask_b_12 = -(temp_buf_c[0xc] == '\0'); mask_b_13 = -(temp_buf_c[0xd] == '\0'); mask_b_14 = -(temp_buf_c[0xe] == '\0');
        mask_b_15 = -(temp_buf_c[0xf] == '\0');

        // Generate secondary masks combining results of both subtraction paths
        mask_a_0 = -(temp_buf_a[0] != '\0') & -(mask_b_0 == 0);
        mask_a_1 = -(temp_buf_a[1] != '\0') & -(mask_b_1 == 0);
        mask_a_2 = -(temp_buf_a[2] != '\0') & -(mask_b_2 == 0);
        mask_a_3 = -(temp_buf_a[3] != '\0') & -(mask_b_3 == 0);
        mask_a_4 = -(temp_buf_a[4] != '\0') & -(mask_b_4 == 0);
        mask_a_5 = -(temp_buf_a[5] != '\0') & -(mask_b_5 == 0);
        mask_a_6 = -(temp_buf_a[6] != '\0') & -(mask_b_6 == 0);
        mask_a_7 = -(temp_buf_a[7] != '\0') & -(mask_b_7 == 0);
        mask_a_8 = -(temp_buf_a[8] != '\0') & -(mask_b_8 == 0);
        mask_a_9 = -(temp_buf_a[9] != '\0') & -(mask_b_9 == 0);
        mask_a_10 = -(temp_buf_a[10] != '\0') & -(mask_b_10 == 0);
        mask_a_11 = -(temp_buf_a[0xb] != '\0') & -(mask_b_11 == 0);
        mask_a_12 = -(temp_buf_a[0xc] != '\0') & -(mask_b_12 == 0);
        mask_a_13 = -(temp_buf_a[0xd] != '\0') & -(mask_b_13 == 0);
        mask_a_14 = -(temp_buf_a[0xe] != '\0') & -(mask_b_14 == 0);
        mask_a_15 = -(temp_buf_a[0xf] != '\0') & -(mask_b_15 == 0);

        current_ptr = (byte *)((long)output_buf + offset);
        byte *pIn = (byte *)(input_str + offset);
        byte *pC40 = (byte *)DAT_00102040;
        byte *pC50 = (byte *)DAT_00102050;
        byte masks[] = {mask_b_0, mask_b_1, mask_b_2, mask_b_3, mask_b_4, mask_b_5, mask_b_6, mask_b_7, mask_b_8, mask_b_9, mask_b_10, mask_b_11, mask_b_12, mask_b_13, mask_b_14, mask_b_15};
        byte b_masks[] = {mask_a_0, mask_a_1, mask_a_2, mask_a_3, mask_a_4, mask_a_5, mask_a_6, mask_a_7, mask_a_8, mask_a_9, mask_a_10, mask_a_11, mask_a_12, mask_a_13, mask_a_14, mask_a_15};

        // Conditional transformation of bytes based on the calculated masks
        for (int i = 0; i < 16; i++) {
          current_ptr[i] = ~masks[i] & (~b_masks[i] & pIn[i] | pIn[i] + pC40[i] & b_masks[i]) | pIn[i] + pC50[i] & masks[i];
        }
        offset += 0x10;
      } while (block_limit != offset);
      if (input_len == block_limit) goto LAB_001013fb;
    }

    // Process remaining bytes in 8-byte chunks
    offset = input_len - block_limit;
    if (offset > 7) {
      current_ptr = (byte *)(input_str + block_limit);
      for (int i = 0; i < 8; i++) {
        temp_buf_b[i] = ((byte *)DAT_00102000)[i] + current_ptr[i];
      }
      temp_buf_b._8_8_ = 0;
      temp_buf_c._8_8_ = 0;
      temp_buf_c._0_8_ = DAT_00102030;
      temp_buf_b = psubusb(temp_buf_b, temp_buf_c);

      byte *pD30 = (byte *)&DAT_00102030;
      byte b_res[8];
      for (int i = 0; i < 8; i++) {
        byte b_in = current_ptr[i] + ((byte *)DAT_00102010)[i];
        byte b_min = (pD30[i] < b_in) ? pD30[i] : b_in;
        b_res[i] = -(b_in == b_min) & -(temp_buf_b[i] == 0);
      }

      current_ptr = (byte *)((long)output_buf + block_limit);
      for (int i = 0; i < 8; i++) {
        current_ptr[i] = ~-(temp_buf_b[i] == 0) & (~b_res[i] & (byte)(input_str[block_limit + i]) | (byte)DAT_00102040[i] + (byte)(input_str[block_limit + i]) & b_res[i]) | (byte)(input_str[block_limit + i]) + (byte)DAT_00102050[i] & -(temp_buf_b[i] == 0);
      }
      block_limit += (offset & 0xfffffffffffffff8);
      if ((offset & 7) == 0) goto LAB_001013fb;
    }

    // Process final remaining bytes (1-7 bytes) with a simple case-shift/offset
    for (int i = block_limit; i < input_len; i++) {
      char c = input_str[i];
      if ((byte)(c + 0x9fU) < 0x1a) c -= 0x20;
      else if ((byte)(c + 0xbfU) < 0x1a) c += 0x20;
      ((char *)output_buf)[i] = c;
    }
  }
LAB_001013fb:
  // Null-terminate the output string
  ((undefined1 *)output_buf)[input_len] = 0;
  return output_buf;
}
