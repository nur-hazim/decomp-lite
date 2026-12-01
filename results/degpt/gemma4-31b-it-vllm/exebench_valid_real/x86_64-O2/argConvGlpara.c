void convert_double_to_float_array(double *src_doubles, float *dst_floats)
{
  // Set boundary to process 12 double elements (0xc)
  double *end_ptr = src_doubles + 0xc;

  // Loop through the double array in chunks of 4
  while (src_doubles < end_ptr) {
    // Cast and map 4 doubles to specific float offsets (0, 4, 8, 12)
    dst_floats[0] = (float)src_doubles[0];
    dst_floats[4] = (float)src_doubles[1];
    dst_floats[8] = (float)src_doubles[2];
    dst_floats[12] = (float)src_doubles[3];

    // Advance source pointer by 4 doubles and destination pointer by 1 float
    src_doubles += 4;
    dst_floats++;
  }

  // Initialize specific trailing indices with constant values
  dst_floats[-17] = 0.0f; 
  dst_floats[-9] = 0.0f;
  dst_floats[-13] = 0.0f;
  dst_floats[-11] = 1.0f;
}
