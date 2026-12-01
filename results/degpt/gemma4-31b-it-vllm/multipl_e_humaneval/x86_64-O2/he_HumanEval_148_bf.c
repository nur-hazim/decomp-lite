\*
undefined1 [16] get_planets_between(char *planet_a, char *planet_b)
{
  // List of planets in order of distance from the Sun
  char *planets_list[8] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
  int index_a = -1; // Index of the first input planet
  int index_b = -1; // Index of the second input planet
  void *result_buffer = NULL; // Pointer for dynamic memory allocation
  long planet_count = 0; // Count of planets between the two inputs
  undefined1 return_struct [16]; // Return structure/buffer

  // Find the indices of the two provided planet names in the array
  for (int i = 0; i < 8; i++) {
    if (strcmp(planet_a, planets_list[i]) == 0) {
      index_a = i;
    }
    if (strcmp(planet_b, planets_list[i]) == 0) {
      index_b = i;
    }
  }

  // Proceed only if both planets were successfully found in the list
  if (index_a != -1 && index_b != -1) {
    // Determine the range (start and end indices) regardless of input order
    int start = (index_a < index_b) ? index_a : index_b;
    int end = (index_a > index_b) ? index_a : index_b;
    
    // Calculate the number of planets located between the two selected planets
    uint diff = (end - start) - 1;

    if (diff > 0) {
      planet_count = (long)(int)diff;
      // Allocate memory to hold the pointers to the intermediate planets
      result_buffer = malloc(planet_count * 8);
      if (result_buffer != NULL) {
        // Copy the pointers of the planets between start and end into the allocated buffer
        memcpy(result_buffer, &planets_list[start + 1], (ulong)diff * 8);
      }
    }
  }

  // Pack the pointer to the results and the count into the return array
  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = planet_count;
  return return_struct;
}
*\ 
 

undefined1 [16] get_planets_between(char *planet_a, char *planet_b)
{
  char *planets_list[8] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
  int index_a = -1;
  int index_b = -1;
  void *result_buffer = NULL;
  long planet_count = 0;
  undefined1 return_struct [16];

  for (int i = 0; i < 8; i++) {
    if (strcmp(planet_a, planets_list[i]) == 0) {
      index_a = i;
    }
    if (strcmp(planet_b, planets_list[i]) == 0) {
      index_b = i;
    }
  }

  if (index_a != -1 && index_b != -1) {
    int start = (index_a < index_b) ? index_a : index_b;
    int end = (index_a > index_b) ? index_a : index_b;
    uint diff = (end - start) - 1;

    if (diff > 0) {
      planet_count = (long)(int)diff;
      result_buffer = malloc(planet_count * 8);
      if (result_buffer != NULL) {
        memcpy(result_buffer, &planets_list[start + 1], (ulong)diff * 8);
      }
    }
  }

  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = planet_count;
  return return_struct;
}
