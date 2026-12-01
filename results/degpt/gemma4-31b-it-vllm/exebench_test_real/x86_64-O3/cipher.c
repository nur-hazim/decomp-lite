uint caesar_cipher_transform(undefined1 (*input_buffer) [16], uint cipher_key, int digit_key)
{
  uint total_length, alignment_remainder, aligned_length;
  undefined1 *current_ptr, *end_ptr;
  uint temp_char_val;
  int shift_amount;
  char current_char;

  // Calculate string length and determine buffer boundaries
  if ((*input_buffer)[0] == '\0') {
    aligned_length = 0;
    alignment_remainder = 1;
    total_length = 1;
  }
  else {
    size_t str_len = strlen(*input_buffer + 1);
    total_length = (int)str_len + 2;
    if ((int)total_length < 0x402) {
      alignment_remainder = total_length & 3;          // Store alignment remainder
      aligned_length = total_length & 0xfffffffc; // Store aligned length
    }
    else {
      aligned_length = 0x400;
      alignment_remainder = 1;
      total_length = 0x401;
      input_buffer[0x40][1] = 0;         // Cap length at 1025 bytes
    }
  }

  end_ptr = (undefined1 (*)[16])(*input_buffer + (int)total_length);
  shift_amount = (int)cipher_key % 0x1a;     // Shift value for alphabetic characters
  current_ptr = input_buffer;

  // Caesar-style cipher loop: handles uppercase, lowercase, and digits
  if (((int)cipher_key < 0) && ((cipher_key & 1) != 0)) {
    do {
      current_char = (*current_ptr)[0];
      if ((byte)(current_char + 0xbfU) < 0x1a) { // Check if uppercase 'A'-'Z'
        temp_char_val = (uint)(shift_amount + -0x27 + (int)current_char) % 0x1a;
        (*current_ptr)[0] = (-((temp_char_val - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)temp_char_val;
      }
      else if ((byte)(current_char + 0x9fU) < 0x1a) { // Check if lowercase 'a'-'z'
        temp_char_val = (uint)(shift_amount + -0x47 + (int)current_char) % 0x1a;
        (*current_ptr)[0] = (-((temp_char_val - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)temp_char_val;
      }
      else if ((byte)(current_char - 0x30U) < 10) { // Check if digit '0'-'9'
        temp_char_val = digit_key % 10 + -0x26 + (int)current_char;
        (*current_ptr)[0] = (char)temp_char_val + (char)(temp_char_val / 10) * -10 + '0';
      }
      current_ptr = (undefined1 (*)[16])(*current_ptr + 1);
    } while (current_ptr != end_ptr);
  }
  else {
    do {
      current_char = (*current_ptr)[0];
      if ((byte)(current_char + 0xbfU) < 0x1a) { // Check if uppercase 'A'-'Z'
        temp_char_val = (uint)(shift_amount + -0x27 + (int)current_char) % 0x1a;
        (*current_ptr)[0] = (-((temp_char_val - 0x41 & 1) == 0) & 0xe0U) + 0x61 + (char)temp_char_val;
      }
      else if ((byte)(current_char + 0x9fU) < 0x1a) { // Check if lowercase 'a'-'z'
        temp_char_val = (uint)(shift_amount + -0x47 + (int)current_char) % 0x1a;
        (*current_ptr)[0] = (-((temp_char_val - 0x41 & 1) == 0) & 0x20U) + 0x41 + (char)temp_char_val;
      }
      else if ((byte)(current_char - 0x30U) < 10) { // Check if digit '0'-'9'
        temp_char_val = digit_key % 10 + -0x26 + (int)current_char;
        (*current_ptr)[0] = (char)temp_char_val + (char)(temp_char_val / 10) * -10 + '0';
      }
      current_ptr = (undefined1 (*)[16])(*current_ptr + 1);
    } while (current_ptr != end_ptr);
  }

  // Data shuffling/reordering block (SIMD-like optimization)
  if ((int)aligned_length < 1) {
    shift_amount = 0;
  }
  else {
    uint block_count = aligned_length - 1 >> 2;
    temp_char_val = block_count + 1;
    if (aligned_length - 1 < 0x3c) {
      aligned_length = 0;
      shift_amount = 0;
      while (aligned_length != block_count) {
        ulong *word_ptr = (ulong *)(*input_buffer + (ulong)aligned_length * 4);
        undefined1 temp_block[16] = {0};
        temp_block[0] = *word_ptr; 
        *word_ptr = temp_block[0]; 
        aligned_length++;
      }
      shift_amount = (temp_char_val - aligned_length) & 0xfffffffe;
      *(uint *)(*input_buffer + shift_amount) = CONCAT31(CONCAT21(CONCAT11((*input_buffer)[shift_amount + 1],(*input_buffer)[shift_amount]), (*input_buffer)[shift_amount + 3]),(*input_buffer)[shift_amount + 2]);
    }
    else {
      current_ptr = input_buffer;
      do {
        end_ptr = current_ptr + 4;
        current_ptr = end_ptr;
      } while (input_buffer + (ulong)(temp_char_val >> 4) * 4 != end_ptr);
      aligned_length = temp_char_val & 0xfffffff0;
      shift_amount = aligned_length * 4;
    }
  }

  // Final byte swapping/alignment handling based on remainder uVar74
  if (alignment_remainder == 0) return total_length;
  if (alignment_remainder == 2) {
    *(ushort *)(*input_buffer + shift_amount) = CONCAT11((*input_buffer)[shift_amount],(*input_buffer)[(long)shift_amount + 1]);
    return total_length;
  }
  if (alignment_remainder == 3) {
    undefined1 swap_temp = (*input_buffer)[shift_amount];
    (*input_buffer)[shift_amount] = (*input_buffer)[(long)shift_amount + 2];
    (*input_buffer)[(long)shift_amount + 2] = swap_temp;
  }
  return total_length;
}
