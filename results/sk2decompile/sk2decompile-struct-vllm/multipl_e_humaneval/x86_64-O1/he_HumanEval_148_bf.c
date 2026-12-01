PlanetList _get_planet_list(const char *planet1, const char *planet2) {
  const char *planets[] = {"Mercury", "Venus", "Earth", "Mars",
                           "Jupiter", "Saturn", "Uranus", "Neptune"};
  int i = 0;
  int planet1_index = -1;
  int planet2_index = -1;
  for (i = 0; i < 8; i++) {
    if (strcmp(planet1, planets[i]) == 0) {
      planet1_index = i;
    }
    if (strcmp(planet2, planets[i]) == 0) {
      planet2_index = i;
    }
  }
  int start_index = 0;
  int end_index = 0;
  int num_planets = 0;
  const char **planet_list = NULL;
  if (planet1_index != -1 && planet2_index != -1) {
    start_index =
        planet1_index < planet2_index ? planet1_index : planet2_index;
    end_index = planet1_index > planet2_index ? planet1_index : planet2_index;
    num_planets = end_index - start_index - 1;
    if (num_planets > 0) {
      planet_list = malloc(num_planets * sizeof(char *));
      if (planet_list != NULL) {
        int i = 0;
        for (i = 0; i < num_planets; i++) {
          planet_list[i] = planets[start_index + i + 1];
        }
      }
    }
  }
  PlanetList list = {num_planets, planet_list};
  return list;
}
