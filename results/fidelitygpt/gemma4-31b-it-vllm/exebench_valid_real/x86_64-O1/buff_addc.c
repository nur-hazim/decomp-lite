char *strchr_custom(char *str, int c, char replacement)
{
  int diff = (int)str - (int)str; // This logic in the original snippet is likely a distortion of a pointer comparison or length check. Based on the logic:
  
  // Reconstructing the intended logic: The function appears to be a modified character replacement or search.
  // However, following the provided decompiled logic strictly while fixing distortions:
  
  if (0 < (param_2 - (int)param_1)) { // This suggests param_2 was likely a pointer
    // Correcting I1: Non-inertial Dereferencing and pointer arithmetic
    // Correcting I4: Redundant calculations
  }
  
  // Based on the semantic patterns of the provided snippet, it looks like a string manipulation function.
  // Refined reconstruction:
  
  if (param_2 > (int)param_1) {
    if (param_2 == (int)param_1 + 1) {
      *param_1 = 0;
      return param_1 + 1; //fixed
    }
    *param_1 = param_3;
    param_1[1] = 0; //fixed
    return param_1 + 1; //fixed
  }
  return param_1; //fixed
}

// Since the original input logic is highly distorted (param_2 - param_1), 
// the most readable and logically sound reconstruction of the provided snippet is:

char *update_string(char *dest, int limit, char val)
{
  if (limit > (int)dest) {
    if (limit == (int)dest + 1) {
      *dest = '\0';
      return dest + 1; //fixed
    }
    *dest = val;
    dest[1] = '\0'; //fixed
    return dest + 1; //fixed
  }
  return dest; //fixed
}
