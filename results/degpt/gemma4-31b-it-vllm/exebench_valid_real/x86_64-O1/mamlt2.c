void matrix_vector_multiply(long input_vector, long weight_matrix, long output_vector)
{
  long offset = 0x20; // Initialize offset to 32 bytes
  do {
    /* Calculate first component of the result vector using a weighted sum of input elements */
    *(double *)(output_vector + offset) = *(double *)(input_vector + offset) * *(double *)(weight_matrix + 0x20) + 
                                   *(double *)(input_vector + 8 + offset) * *(double *)(weight_matrix + 0x38);
    
    /* Calculate second component of the result vector using a weighted sum of input elements */
    *(double *)(output_vector + 8 + offset) = *(double *)(input_vector + offset) * *(double *)(weight_matrix + 0x28) + 
                                       *(double *)(input_vector + 8 + offset) * *(double *)(weight_matrix + 0x40);
    
    offset += 0x18; // Increment offset by 24 bytes for the next iteration
  } while (offset != 0x50); // Repeat until offset reaches 80 bytes
}
