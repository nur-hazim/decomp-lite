void copy_matrix_and_extract(long src_matrix, long dst_matrix, undefined8 *extracted_values)
{
  // Copy a 3x3 matrix of 64-bit values from param_1 to param_2
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
      // Source offset: i * 32 bytes + j * 8 bytes
      // Destination offset: i * 24 bytes + j * 8 bytes
      *(undefined8 *)(dst_matrix + i * 0x18 + j * 8) = *(undefined8 *)(src_matrix + i * 0x20 + j * 8);
    }
  }
  
  // Extract specific 64-bit values from param_1 into the param_3 array
  extracted_values[0] = *(undefined8 *)(src_matrix + 0x18); // Offset 24
  extracted_values[1] = *(undefined8 *)(src_matrix + 0x38); // Offset 56
  extracted_values[2] = *(undefined8 *)(src_matrix + 0x58); // Offset 88
}
