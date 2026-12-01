\*
undefined1 [16] get_planets_between(char *planet_a, char *planet_b)
{
  // List of planets in order from the Sun
  char *planets_list[8] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
  undefined1 result_struct [16];
  int index_a = -1; // Index of the first planet (param_1)
  int index_b = -1; // Index of the second planet (param_2)
  int i;

  // Find the indices of the two input planets in the solar system list
  for (i = 0; i < 8; i++) {
    if (strcmp(planet_a, planets_list[i]) == 0) index_a = i;
    if (strcmp(planet_b, planets_list[i]) == 0) index_b = i;
  }

  void *between_planets = 0; // Pointer for the resulting list of planets
  long between_count = 0;   // Count of planets between the two inputs

  // Ensure both planets were found in the list
  if (index_a != -1 && index_b != -1) {
    // Determine the range boundaries regardless of input order
    int start = (index_a < index_b) ? index_a : index_b;
    int end = (index_a > index_b) ? index_a : index_b;
    int count = end - start - 1; // Calculate number of planets strictly between them

    if (count >= 1) {
      between_count = (long)count;
      between_planets = malloc(between_count * 8); // Allocate memory for the array of pointers
      if (between_planets != 0) {
        // Copy the pointers of the planets located between the start and end indices
        for (int j = 0; j < count; j++) {
          ((char **)between_planets)[j] = planets_list[start + j + 1];
        }
      } else {
        between_count = 0; // Handle allocation failure
      }
    }
  }

  // Pack the pointer to the list and the count into the return structure
  result_struct._0_8_ = between_planets;
  result_struct._8_8_ = between_count;
  return result_struct;
}
*\ 
 

undefined1 [16] get_planets_between(char *planet_a, char *planet_b)
{
  char *planets_list[8] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
  undefined1 result_struct [16];
  int index_a = -1;
  int index_b = -1;
  int i;

  for (i = 0; i < 8; i++) {
    if (strcmp(planet_a, planets_list[i]) == 0) index_a = i;
    if (strcmp(planet_b, planets_list[i]) == 0) index_b = i;
  }

  void *between_planets = 0;
  long between_count = 0;

  if (index_a != -1 && index_b != -1) {
    int start = (index_a < index_b) ? index_a : index_b;
    int end = (index_a > index_b) ? index_a : index_b;
    int count = end - start - 1;

    if (count >= 1) {
      between_count = (long)count;
      between_planets = malloc(between_count * 8);
      if (between_planets != 0) {
        for (int j = 0; j < count; j++) {
          ((char **)between_planets)[j] = planets_list[start + j + 1];
        }
      } else {
        between_count = 0;
      }
    }
  }

  result_struct._0_8_ = between_planets;
  result_struct._8_8_ = between_count;
  return result_struct;
}
