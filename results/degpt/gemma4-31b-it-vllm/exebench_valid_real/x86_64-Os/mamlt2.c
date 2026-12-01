void transform_vectors(long input_vec, long matrix, long output_vec)
{
  long offset = 0x20; // Initialize offset to 32 bytes
  do {
    /* Calculate first component: (param_2[0x20] * param_1[lVar1]) + (param_2[0x38] * param_1[lVar1 + 8]) */
    *(double *)(output_vec + offset) = *(double *)(matrix + 0x20) * *(double *)(input_vec + offset) + 
                                   *(double *)(matrix + 0x38) * *(double *)(input_vec + 8 + offset);

    /* Calculate second component: (param_1[lVar1] * param_2[0x28]) + (param_1[lVar1 + 8] * param_2[0x40]) */
    *(double *)(output_vec + 8 + offset) = *(double *)(input_vec + offset) * *(double *)(matrix + 0x28) + 
                                       *(double *)(input_vec + 8 + offset) * *(double *)(matrix + 0x40);

    offset += 0x18; // Increment offset by 24 bytes (3 doubles)
  } while (offset != 0x50); // Repeat until offset reaches 80 bytes
}
