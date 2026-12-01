void pack_double_to_float_struct(double *input_doubles, undefined8 *output_struct)
{
  // Map double precision inputs to specific float offsets in the destination structure
  *(float *)(output_struct + 2) = (float)input_doubles[1];
  *(float *)(output_struct + 4) = (float)input_doubles[2];
  
  // Pack two float conversions into a single 64-bit word
  *output_struct = CONCAT44((float)input_doubles[4], (float)input_doubles[0]);
  
  // Store values at specific byte offsets (0x14, 0x24, 0x34)
  *(float *)((long)output_struct + 0x14) = (float)input_doubles[5];
  *(float *)((long)output_struct + 0x24) = (float)input_doubles[6];
  *(float *)((long)output_struct + 0x34) = (float)input_doubles[7];
  
  // Map remaining double inputs to float offsets
  *(float *)(output_struct + 1) = (float)input_doubles[8];
  *(float *)(output_struct + 3) = (float)input_doubles[9];
  *(float *)(output_struct + 5) = (float)input_doubles[10];
  *(float *)(output_struct + 6) = (float)input_doubles[3];
  
  // Initialize padding or reserved fields to zero
  *(undefined4 *)((long)output_struct + 0x2c) = 0;
  *(undefined4 *)((long)output_struct + 0x1c) = 0;
  *(undefined4 *)((long)output_struct + 0x0c) = 0;
  
  // Set a specific constant (0x3f800000 is 1.0f in IEEE 754)
  *(undefined4 *)((long)output_struct + 0x3c) = 0x3f800000;
  
  // Final mapping of the 12th double input
  *(float *)(output_struct + 7) = (float)input_doubles[0xb];
}
