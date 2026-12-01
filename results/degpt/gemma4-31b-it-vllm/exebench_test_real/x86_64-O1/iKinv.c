void calculate_coordinates(int index, int size, int *out_row, int *out_col, int *out_offset)
{
  int current_layer = size - 2;
  int layer_area = 1;
  int layer_width;
  int base_index;

  // Handle case where input value is less than 1
  if (index < 1) {
    base_index = size - 1;
    *out_row = base_index;
    layer_width = 1;
  }
  else {
    // Iteratively determine the base index/threshold based on squared increments
    do {
      base_index = current_layer;
      index -= layer_area;
      layer_width = size - base_index;
      layer_area = layer_width * layer_width;
      current_layer--;
    } while (layer_area <= index);
    *out_row = base_index;
  }

  layer_width--;
  // Calculate output coordinates/offsets based on remaining value of param_1
  if (index < layer_width * layer_width) {
    // Case: remaining value is within the current square boundary
    *out_col = base_index + 1 + index / layer_width;
    *out_offset = *out_row + 1 + index % (size - *out_row - 1);
  }
  else {
    // Case: remaining value exceeds the current square boundary
    index -= layer_width * layer_width;
    if (index < layer_width) {
      // Sub-case: value falls within the first linear segment
      *out_offset = base_index;
      *out_col = base_index + 1 + index;
    }
    else if (index - layer_width < layer_width) {
      // Sub-case: value falls within the second linear segment
      *out_offset = base_index + 1 + (index - layer_width);
      *out_col = *out_row;
    }
    else {
      // Sub-case: value falls outside specified linear segments
      *out_offset = base_index;
      *out_col = base_index;
    }
  }
}
