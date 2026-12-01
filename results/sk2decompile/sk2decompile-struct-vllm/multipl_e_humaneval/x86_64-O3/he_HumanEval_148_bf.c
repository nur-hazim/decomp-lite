planet_array_t _get_planet_array(char *planet1, char *planet2) {
  planet_array_t planet_array;
  char *planets[] = {"Mercury", "Venus", "Earth", "Mars",
                     "Jupiter", "Saturn", "Uranus", "Neptune"};
  int planet1_index = -1, planet2_index = -1;
  int start_index, end_index;
  if (strcmp(planet1, "Mercury") == 0) planet1_index = 0;
  if (strcmp(planet2, "Mercury") == 0) planet2_index = 0;
  if (strcmp(planet1, "Venus") == 0) planet1_index = 1;
  if (strcmp(planet2, "Venus") == 0) planet2_index = 1;
  if (strcmp(planet1, "Earth") == 0) planet1_index = 2;
  if (strcmp(planet2, "Earth") == 0) planet2_index = 2;
  if (strcmp(planet1, "Mars") == 0) planet1_index = 3;
  if (strcmp(planet2, "Mars") == 0) planet2_index = 3;
  if (strcmp(planet1, "Jupiter") == 0) planet1_index = 4;
  if (strcmp(planet2, "Jupiter") == 0) planet2_index = 4;
  if (strcmp(planet1, "Saturn") == 0) planet1_index = 5;
  if (strcmp(planet2, "Saturn") == 0) planet2_index = 5;
  if (strcmp(planet1, "Uranus") == 0) planet1_index = 6;
  if (strcmp(planet2, "Uranus") == 0) planet2_index = 6;
  if (strcmp(planet1, "Neptune") == 0) planet1_index = 7;
  if (strcmp(planet2, "Neptune") == 0) planet2_index = 7;
  if (planet1_index == -1 || planet2_index == -1) {
    planet_array.size = 0;
    planet_array.planets = NULL;
    return planet_array;
  }
  if (planet1_index > planet2_index) {
    start_index = planet2_index;
    end_index = planet1_index;
  } else {
    start_index = planet1_index;
    end_index = planet2_index;
  }
  planet_array.size = end_index - start_index - 1;
  if (planet_array.size <= 0) {
    planet_array.planets = NULL;
    return planet_array;
  }
  planet_array.planets = malloc(planet_array.size * sizeof(char *));
  if (planet_array.planets == NULL) {
    planet_array.size = 0;
    return planet_array;
  }
  planet_array.planets[planet_array.size - 1] = planets[end_index];
  for (int i = 0; i < planet_array.size - 1; i++) {
    planet_array.planets[i] = planets[start_index + i + 1];
  }
  return planet_array;
}
