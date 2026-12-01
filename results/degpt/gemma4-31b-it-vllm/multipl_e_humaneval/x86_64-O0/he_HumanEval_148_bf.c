void * get_planets_between(char *planet_a, char *planet_b)
{
  // List of solar system planets for reference
  char *planets[] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};
  int index_a = -1;
  int index_b = -1;
  void *result_list;

  // Find the indices of the two input planet names in the array
  for (int i = 0; i < 8; i++) {
    if (strcmp(planet_a, planets[i]) == 0) index_a = i;
    if (strcmp(planet_b, planets[i]) == 0) index_b = i;
  }

  // Return NULL if either planet name was not found
  if (index_a == -1 || index_b == -1) {
    return (void *)0x0;
  }

  // Determine the range between the two planets
  int start = (index_a < index_b) ? index_a : index_b;
  int end = (index_a > index_b) ? index_a : index_b;
  int count = end - start - 1;

  // Return NULL if there are no planets between the two specified
  if (count < 1) {
    return (void *)0x0;
  }

  // Allocate memory to hold an array of pointers (count * 8 bytes)
  result_list = malloc((long)count << 3);
  if (result_list != (void *)0x0) {
    // Fill the allocated memory with pointers to the planets located between start and end
    for (int i = 0; i < count; i++) {
      ((char **)result_list)[i] = planets[start + 1 + i];
    }
  }

  return result_list;
}
