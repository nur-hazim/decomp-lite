\*
undefined1 [16] categorize_values(double *input_values, long num_elements)
{
  undefined8 *result_pointers = (undefined8 *)0x0;
  undefined1 return_struct [16];

  // Check if the number of elements to process is non-zero
  if (num_elements != 0) {
    // Allocate memory for an array of pointers (8 bytes per element)
    result_pointers = malloc(num_elements * 8);
    if (result_pointers != (undefined8 *)0x0) {
      undefined8 *current_ptr = result_pointers;
      do {
        // Fetch current double value and increment input pointer
        double current_val = *input_values++;
        
        // Nested threshold checks to categorize the double value
        // and assign a corresponding address from a lookup table
        if (current_val < DAT_00102028) {
          if (current_val <= DAT_00102030) {
            if (current_val <= DAT_00102038) {
              if (current_val <= _DAT_00102040) {
                if (current_val <= _DAT_00102048) {
                  if (current_val <= _DAT_00102050) {
                    if (current_val <= _DAT_00102058) {
                      if (current_val <= _DAT_00102060) {
                        if (current_val <= _DAT_00102068) {
                          if (current_val <= _DAT_00102070) {
                            if (current_val <= _DAT_00102078) {
                              // Final check for negative/zero vs positive small values
                              *current_ptr = (current_val <= 0.0) ? &DAT_00102020 : &DAT_0010201d;
                            }
                            else {
                              *current_ptr = &DAT_0010201b;
                            }
                          }
                          else {
                            *current_ptr = &DAT_00102018;
                          }
                        }
                        else {
                          *current_ptr = &DAT_00102015;
                        }
                      }
                      else {
                        *current_ptr = &DAT_00102013;
                      }
                    }
                    else {
                      *current_ptr = &DAT_00102010;
                    }
                  }
                  else {
                    *current_ptr = &DAT_0010200d;
                  }
                }
                else {
                  *current_ptr = &DAT_0010200b;
                }
              }
              else {
                *current_ptr = &DAT_00102008;
              }
            }
            else {
              *current_ptr = &DAT_00102005;
            }
          }
          else {
            *current_ptr = &DAT_00102003;
          }
        }
        else {
          *current_ptr = &DAT_00102000;
        }
        current_ptr++;
      } while (current_ptr != result_pointers + num_elements); // Continue until all elements are processed
    }
  }
  
  // Pack the allocated pointer and the count into a return structure/array
  return_struct._0_8_ = result_pointers;
  return_struct._8_8_ = num_elements;
  return return_struct;
}
*\ 
 

undefined1 [16] categorize_values(double *input_values, long num_elements)
{
  undefined8 *result_pointers = (undefined8 *)0x0;
  undefined1 return_struct [16];

  if (num_elements != 0) {
    result_pointers = malloc(num_elements * 8);
    if (result_pointers != (undefined8 *)0x0) {
      undefined8 *current_ptr = result_pointers;
      do {
        double current_val = *input_values++;
        if (current_val < DAT_00102028) {
          if (current_val <= DAT_00102030) {
            if (current_val <= DAT_00102038) {
              if (current_val <= _DAT_00102040) {
                if (current_val <= _DAT_00102048) {
                  if (current_val <= _DAT_00102050) {
                    if (current_val <= _DAT_00102058) {
                      if (current_val <= _DAT_00102060) {
                        if (current_val <= _DAT_00102068) {
                          if (current_val <= _DAT_00102070) {
                            if (current_val <= _DAT_00102078) {
                              *current_ptr = (current_val <= 0.0) ? &DAT_00102020 : &DAT_0010201d;
                            }
                            else {
                              *current_ptr = &DAT_0010201b;
                            }
                          }
                          else {
                            *current_ptr = &DAT_00102018;
                          }
                        }
                        else {
                          *current_ptr = &DAT_00102015;
                        }
                      }
                      else {
                        *current_ptr = &DAT_00102013;
                      }
                    }
                    else {
                      *current_ptr = &DAT_00102010;
                    }
                  }
                  else {
                    *current_ptr = &DAT_0010200d;
                  }
                }
                else {
                  *current_ptr = &DAT_0010200b;
                }
              }
              else {
                *current_ptr = &DAT_00102008;
              }
            }
            else {
              *current_ptr = &DAT_00102005;
            }
          }
          else {
            *current_ptr = &DAT_00102003;
          }
        }
        else {
          *current_ptr = &DAT_00102000;
        }
        current_ptr++;
      } while (current_ptr != result_pointers + num_elements);
    }
  }
  return_struct._0_8_ = result_pointers;
  return_struct._8_8_ = num_elements;
  return return_struct;
}
