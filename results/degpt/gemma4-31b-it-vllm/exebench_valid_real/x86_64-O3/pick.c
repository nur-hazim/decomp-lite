void update_coordinates(int *x_coord, int *y_coord)
{
  // Increment the second parameter and check if it exceeds the threshold (767)
  if (++(*y_coord) > 0x2ff) {
    // Increment the first parameter and reset the second parameter to 0
    *x_coord += 1;
    *y_coord = 0;
  }
  
  // Check if the first parameter exceeds the upper limit (179)
  if (*x_coord > 0xb3) {
    // Reset the first parameter to 0
    *x_coord = 0;
  }
}
