void transform_coordinates(uint *x_coord, int *y_coord)
{
  // Check if the value at param_2 is less than 159 (0x9f)
  uint is_y_below_threshold = (uint)((byte)*y_coord < 0x9f);
  
  // Determine offset iVar2 based on whether param_1 is less than 160 (0xa0)
  int x_offset = ((byte)*x_coord < 0xa0) ? 0x70 : 0xb0;
  int y_offset;

  // Determine offset iVar3 based on uVar1 and the sign of param_2
  if (is_y_below_threshold == 0) {
    y_offset = 0x7e;
  } else {
    y_offset = ((char)(byte)*y_coord < 0) ? 0x20 : 0x1f;
  }

  // Update param_1 using a calculated transformation involving iVar2 and uVar1
  *x_coord = ((*x_coord & 0xff) - x_offset) * 2 - is_y_below_threshold;
  
  // Update param_2 by subtracting the determined offset iVar3
  *y_coord = *y_coord - y_offset;
}
