void apply_offsets(int *result, short *input_values)
{
  // Add offset _DAT_00102000 to the first element of param_2 and store in param_1[0]
  result[0] = *input_values + offset_0;
  
  // Add offset _UNK_00102004 to the second element of param_2 and store in param_1[1]
  result[1] = input_values[1] + offset_1;
  
  // Add offset _UNK_00102008 to the third element of param_2 and store in param_1[2]
  result[2] = input_values[2] + offset_2;
  
  // Add offset _UNK_0010200c to the fourth element of param_2 and store in param_1[3]
  result[3] = input_values[3] + offset_3;
}
