void transform_coordinates(long input_vector, long transformation_matrix, long output_vector)
{
  long offset = 0x20; // Initialize offset to 32 bytes
  do {
    /* Calculate first component: (param_2[0x20] * param_1[lVar1]) + (param_2[0x38] * param_1[lVar1 + 8]) */
    *(double *)(output_vector + offset) = *(double *)(transformation_matrix + 0x20) * *(double *)(input_vector + offset) + 
                                   *(double *)(transformation_matrix + 0x38) * *(double *)(input_vector + 8 + offset);
    
    /* Calculate second component: (param_1[lVar1] * param_2[0x28]) + (param_1[lVar1 + 8] * param_2[0x40]) */
    *(double *)(output_vector + 8 + offset) = *(double *)(input_vector + offset) * *(double *)(transformation_matrix + 0x28) + 
                                       *(double *)(input_vector + 8 + offset) * *(double *)(transformation_matrix + 0x40);
    
    offset += 0x18; // Increment offset by 24 bytes
  } while (offset != 0x50); // Repeat until offset reaches 80 bytes
}
