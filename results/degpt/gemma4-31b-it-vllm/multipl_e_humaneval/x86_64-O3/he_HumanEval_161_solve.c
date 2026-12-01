byte * process_string(byte *input_str)
{
  size_t input_len;
  byte *result_buf;
  ulong offset;
  byte *current_ptr;
  ulong processed_len;
  undefined1 simd_const_1 [16];
  undefined1 temp_buf_1 [16];
  undefined1 temp_buf_2 [16];
  undefined1 diff_buf [16];
  undefined1 temp_buf_3 [16];
  byte byte_0, byte_1, byte_2, byte_3, byte_4, byte_5, byte_6, byte_7;
  byte mask_0, mask_1, mask_2, mask_3, mask_4, mask_5, mask_6, mask_7, mask_8;
  byte zero_mask_0, zero_mask_1, zero_mask_2, zero_mask_3, zero_mask_4, zero_mask_5, zero_mask_6, zero_mask_7, zero_mask_8, zero_mask_9, zero_mask_10, zero_mask_11, zero_mask_12, zero_mask_13, zero_mask_14, zero_mask_15, zero_mask_16, zero_mask_17, zero_mask_18, zero_mask_19, zero_mask_20, zero_mask_21, zero_mask_22, zero_mask_23;

  // Null pointer check
  if (input_str == (byte *)0x0) return (byte *)0x0;

  input_len = strlen((char *)input_str);
  if (input_len == 0) {
    // Handle empty string
    result_buf = malloc(1);
    if (result_buf == (byte *)0x0) return (byte *)0x0;
  }
  else {
    // Scan string for specific character patterns/ranges
    result_buf = input_str;
    while (0x19 < (byte)((*result_buf & 0xdf) + 0xbf)) {
      result_buf = result_buf + 1;
      if (result_buf == input_str + input_len) goto LAB_00101420; // Jump to string reversal if no match found
    }
    
    // Allocate memory for the processed string
    result_buf = malloc(input_len + 1);
    if (result_buf == (byte *)0x0) return (byte *)0x0;

    // Process string in 16-byte blocks (SIMD-style obfuscated logic)
    if (input_len - 1 < 0xf) {
      processed_len = 0;
    }
    else {
      offset = 0;
      simd_const_1._8_8_ = _UNK_00102038;
      simd_const_1._0_8_ = DAT_00102030;
      processed_len = input_len & 0xfffffffffffffff0; // Align to 16 bytes
      do {
        current_ptr = input_str + offset;
        byte_0 = current_ptr[8]; byte_1 = current_ptr[9]; byte_2 = current_ptr[10]; byte_3 = current_ptr[0xb];
        byte_4 = current_ptr[0xc]; byte_5 = current_ptr[0xd]; byte_6 = current_ptr[0xe]; byte_7 = current_ptr[0xf];

        // Apply additive constants from data sections
        for (int i = 0; i < 16; i++) {
          temp_buf_1[i] = current_ptr[i] + ((char *)DAT_00102000)[i];
          temp_buf_3[i] = current_ptr[i] + ((char *)DAT_00102010)[i];
        }

        // Perform subtraction operations (likely custom XOR/Add obfuscation)
        diff_buf = psubusb(temp_buf_1, simd_const_1);
        temp_buf_1 = psubusb(_DAT_00102020, temp_buf_3);

        // Generate masks based on zero-checks
        zero_mask_0 = -(diff_buf[0] == '\0'); zero_mask_2 = -(diff_buf[1] == '\0'); zero_mask_4 = -(diff_buf[2] == '\0');
        zero_mask_6 = -(diff_buf[3] == '\0'); zero_mask_8 = -(diff_buf[4] == '\0'); zero_mask_10 = -(diff_buf[5] == '\0');
        zero_mask_12 = -(diff_buf[6] == '\0'); zero_mask_14 = -(diff_buf[7] == '\0'); zero_mask_16 = -(diff_buf[8] == '\0');
        zero_mask_17 = -(diff_buf[9] == '\0'); zero_mask_18 = -(diff_buf[10] == '\0'); zero_mask_19 = -(diff_buf[0xb] == '\0');
        zero_mask_20 = -(diff_buf[0xc] == '\0'); zero_mask_21 = -(diff_buf[0xd] == '\0'); zero_mask_22 = -(diff_buf[0xe] == '\0');
        zero_mask_23 = -(diff_buf[0xf] == '\0');

        // Generate secondary masks
        mask_1 = -(temp_buf_1[0] != '\0') & -(zero_mask_0 == 0); mask_2 = -(temp_buf_1[1] != '\0') & -(zero_mask_2 == 0);
        mask_3 = -(temp_buf_1[2] != '\0') & -(zero_mask_4 == 0); mask_4 = -(temp_buf_1[3] != '\0') & -(zero_mask_6 == 0);
        mask_5 = -(temp_buf_1[4] != '\0') & -(zero_mask_8 == 0); mask_6 = -(temp_buf_1[5] != '\0') & -(zero_mask_10 == 0);
        mask_7 = -(temp_buf_1[6] != '\0') & -(zero_mask_12 == 0); mask_8 = -(temp_buf_1[7] != '\0') & -(zero_mask_14 == 0);
        zero_mask_1 = -(temp_buf_1[8] != '\0') & -(zero_mask_16 == 0); zero_mask_3 = -(temp_buf_1[9] != '\0') & -(zero_mask_17 == 0);
        zero_mask_5 = -(temp_buf_1[10] != '\0') & -(zero_mask_18 == 0); zero_mask_7 = -(temp_buf_1[0xb] != '\0') & -(zero_mask_19 == 0);
        zero_mask_9 = -(temp_buf_1[0xc] != '\0') & -(zero_mask_20 == 0); zero_mask_11 = -(temp_buf_1[0xd] != '\0') & -(zero_mask_21 == 0);
        zero_mask_13 = -(temp_buf_1[0xe] != '\0') & -(zero_mask_22 == 0); zero_mask_15 = -(temp_buf_1[0xf] != '\0') & -(zero_mask_23 == 0);

        // Conditional byte transformation based on masks
        current_ptr = result_buf + offset;
        current_ptr[0] = ~zero_mask_0 & (~mask_1 & current_ptr[0] | current_ptr[0] + (char)DAT_00102040 & mask_1) | current_ptr[0] + (char)DAT_00102050 & zero_mask_0;
        current_ptr[1] = ~zero_mask_2 & (~mask_2 & current_ptr[1] | current_ptr[1] + DAT_00102040._1_1_ & mask_2) | current_ptr[1] + DAT_00102050._1_1_ & zero_mask_2;
        current_ptr[2] = ~zero_mask_4 & (~mask_3 & current_ptr[2] | current_ptr[2] + DAT_00102040._2_1_ & mask_3) | current_ptr[2] + DAT_00102050._2_1_ & zero_mask_4;
        current_ptr[3] = ~zero_mask_6 & (~mask_4 & current_ptr[3] | current_ptr[3] + DAT_00102040._3_1_ & mask_4) | current_ptr[3] + DAT_00102050._3_1_ & zero_mask_6;
        current_ptr[4] = ~zero_mask_8 & (~mask_5 & current_ptr[4] | current_ptr[4] + DAT_00102040._4_1_ & mask_5) | current_ptr[4] + DAT_00102050._4_1_ & zero_mask_8;
        current_ptr[5] = ~zero_mask_10 & (~mask_6 & current_ptr[5] | current_ptr[5] + DAT_00102040._5_1_ & mask_6) | current_ptr[5] + DAT_00102050._5_1_ & zero_mask_10;
        current_ptr[6] = ~zero_mask_12 & (~mask_7 & current_ptr[6] | current_ptr[6] + DAT_00102040._6_1_ & mask_7) | current_ptr[6] + DAT_00102050._6_1_ & zero_mask_12;
        current_ptr[7] = ~zero_mask_14 & (~mask_8 & current_ptr[7] | current_ptr[7] + DAT_00102040._7_1_ & mask_8) | current_ptr[7] + DAT_00102050._7_1_ & zero_mask_14;
        current_ptr[8] = ~zero_mask_16 & (~zero_mask_1 & byte_0 | byte_0 + UNK_00102048 & zero_mask_1) | byte_0 + UNK_00102058 & zero_mask_16;
        current_ptr[9] = ~zero_mask_17 & (~zero_mask_3 & byte_1 | byte_1 + UNK_00102049 & zero_mask_3) | byte_1 + UNK_00102059 & zero_mask_17;
        current_ptr[10] = ~zero_mask_18 & (~zero_mask_5 & byte_2 | byte_2 + UNK_0010204a & zero_mask_5) | byte_2 + UNK_0010205a & zero_mask_18;
        current_ptr[0xb] = ~zero_mask_19 & (~zero_mask_7 & byte_3 | byte_3 + UNK_0010204b & zero_mask_7) | byte_3 + UNK_0010205b & zero_mask_19;
        current_ptr[0xc] = ~zero_mask_20 & (~zero_mask_9 & byte_4 | byte_4 + UNK_0010204c & zero_mask_9) | byte_4 + UNK_0010205c & zero_mask_20;
        current_ptr[0xd] = ~zero_mask_21 & (~zero_mask_11 & byte_5 | byte_5 + UNK_0010204d & zero_mask_11) | byte_5 + UNK_0010205d & zero_mask_21;
        current_ptr[0xe] = ~zero_mask_22 & (~zero_mask_13 & byte_6 | byte_6 + UNK_0010204e & zero_mask_13) | byte_6 + UNK_0010205e & zero_mask_22;
        current_ptr[0xf] = ~zero_mask_23 & (~zero_mask_15 & byte_7 | byte_7 + UNK_0010204f & zero_mask_15) | byte_7 + UNK_0010205f & zero_mask_23;
        offset = offset + 0x10;
      } while (processed_len != offset);
      if (input_len == processed_len) goto LAB_00101410;
    }
    
    // Handle remaining bytes (less than 16)
    offset = input_len - processed_len;
    if (6 < offset - 1) {
      // Process remaining bytes in 8-byte chunks
      current_ptr = input_str + processed_len;
      byte_0 = *current_ptr; byte_1 = current_ptr[1]; byte_2 = current_ptr[2]; byte_3 = current_ptr[3];
      byte_4 = current_ptr[4]; byte_5 = current_ptr[5]; byte_6 = current_ptr[6]; byte_7 = current_ptr[7];
      diff_buf._8_8_ = 0; diff_buf._0_8_ = DAT_00102030;
      for (int i = 0; i < 8; i++) temp_buf_2[i] = ((char *)DAT_00102000)[i] + current_ptr[i];
      temp_buf_2._8_8_ = 0;
      zero_mask_1 = (char)DAT_00102010 + byte_0; zero_mask_3 = DAT_00102010._1_1_ + byte_1;
      zero_mask_5 = DAT_00102010._2_1_ + byte_2; zero_mask_7 = DAT_00102010._3_1_ + byte_3;
      zero_mask_9 = DAT_00102010._4_1_ + byte_4; zero_mask_11 = DAT_00102010._5_1_ + byte_5;
      zero_mask_13 = DAT_00102010._6_1_ + byte_6; zero_mask_15 = DAT_00102010._7_1_ + byte_7;
      temp_buf_2 = psubusb(temp_buf_2, diff_buf);
      mask_0 = (byte)DAT_00102030; bVar97 = (byte)(DAT_00102030 >> 8);
      bVar100 = (byte)(DAT_00102030 >> 0x10); bVar103 = (byte)(DAT_00102030 >> 0x18);
      bVar106 = (byte)(DAT_00102030 >> 0x20); bVar109 = (byte)(DAT_00102030 >> 0x28);
      bVar112 = (byte)(DAT_00102030 >> 0x30); bVar115 = (byte)(DAT_00102030 >> 0x38);
      mask_1 = -(temp_buf_2[0] == '\0'); mask_2 = -(temp_buf_2[1] == '\0'); mask_3 = -(temp_buf_2[2] == '\0');
      mask_4 = -(temp_buf_2[3] == '\0'); mask_5 = -(temp_buf_2[4] == '\0'); mask_6 = -(temp_buf_2[5] == '\0');
      mask_7 = -(temp_buf_2[6] == '\0'); mask_8 = -(temp_buf_2[7] == '\0');
      mask_0 = -(zero_mask_1 == (byte)((mask_0 < zero_mask_1) * mask_0 | (mask_0 >= zero_mask_1) * zero_mask_1)) & -(mask_1 == 0);
      bVar97 = -(zero_mask_3 == (byte)((bVar97 < zero_mask_3) * bVar97 | (bVar97 >= zero_mask_3) * zero_mask_3)) & -(mask_2 == 0);
      bVar100 = -(zero_mask_5 == (byte)((bVar100 < zero_mask_5) * bVar100 | (bVar100 >= zero_mask_5) * zero_mask_5)) & -(mask_3 == 0);
      bVar103 = -(zero_mask_7 == (byte)((bVar103 < zero_mask_7) * bVar103 | (bVar103 >= zero_mask_7) * zero_mask_7)) & -(mask_4 == 0);
      bVar106 = -(zero_mask_9 == (byte)((bVar106 < zero_mask_9) * bVar106 | (bVar106 >= zero_mask_9) * zero_mask_9)) & -(mask_5 == 0);
      bVar109 = -(zero_mask_11 == (byte)((bVar109 < zero_mask_11) * bVar109 | (bVar109 >= zero_mask_11) * zero_mask_11)) & -(mask_6 == 0);
      bVar112 = -(zero_mask_13 == (byte)((bVar112 < zero_mask_13) * bVar112 | (bVar112 >= zero_mask_13) * zero_mask_13)) & -(mask_7 == 0);
      bVar115 = -(zero_mask_15 == (byte)((bVar115 < zero_mask_15) * bVar115 | (bVar115 >= zero_mask_15) * zero_mask_15)) & -(mask_8 == 0);
      current_ptr = result_buf + processed_len;
      current_ptr[0] = ~mask_1 & (~mask_0 & byte_0 | (char)DAT_00102040 + byte_0 & mask_0) | byte_0 + (char)DAT_00102050 & mask_1;
      current_ptr[1] = ~mask_2 & (~bVar97 & byte_1 | (DAT_00102040._1_1_ + byte_1) & bVar97) | (byte_1 + DAT_00102050._1_1_) & mask_2;
      current_ptr[2] = ~mask_3 & (~bVar100 & byte_2 | (DAT_00102040._2_1_ + byte_2) & bVar100) | (byte_2 + DAT_00102050._2_1_) & mask_3;
      current_ptr[3] = ~mask_4 & (~bVar103 & byte_3 | (DAT_00102040._3_1_ + byte_3) & bVar103) | (byte_3 + DAT_00102050._3_1_) & mask_4;
      current_ptr[4] = ~mask_5 & (~bVar106 & byte_4 | (DAT_00102040._4_1_ + byte_4) & bVar106) | (byte_4 + DAT_00102050._4_1_) & mask_5;
      current_ptr[5] = ~mask_6 & (~bVar109 & byte_5 | (DAT_00102040._5_1_ + byte_5) & bVar109) | (byte_5 + DAT_00102050._5_1_) & mask_6;
      current_ptr[6] = ~mask_7 & (~bVar112 & byte_6 | (DAT_00102040._6_1_ + byte_6) & bVar112) | (byte_6 + DAT_00102050._6_1_) & mask_7;
      current_ptr[7] = ~mask_8 & (~bVar115 & byte_7 | (DAT_00102040._7_1_ + byte_7) & bVar115) | (byte_7 + DAT_00102050._7_1_) & mask_8;
      processed_len = processed_len + (offset & 0xfffffffffffffff8);
      if ((offset & 7) == 0) goto LAB_00101410;
    }
    // Final byte-by-byte case conversion/transformation
    for (int i = 0; i < 7 && (processed_len + i) < input_len; i++) {
      mask_0 = input_str[processed_len + i];
      if ((byte)(mask_0 + 0x9f) < 0x1a) mask_0 -= 0x20; // Uppercase to Lowercase
      else if ((byte)(mask_0 + 0xbf) < 0x1a) mask_0 += 0x20; // Lowercase to Uppercase
      result_buf[processed_len + i] = mask_0;
    }
  }
LAB_00101410:
  result_buf[input_len] = 0; // Null terminate
  return result_buf;
LAB_00101420:
  // String reversal logic
  result_buf = malloc(input_len + 1);
  if (result_buf == (byte *)0x0) return (byte *)0x0;
  for (size_t i = 0; i < input_len; i++) result_buf[i] = input_str[input_len - 1 - i];
  goto LAB_00101410;
}
