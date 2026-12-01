PlanetPath _get_path(const char *start, const char *end) {
  PlanetPath path;
  int start_index = -1;
  int end_index = -1;
  int i;
  int start_index_min;
  int end_index_max;
  const char *planets[8] = {"Mercury", "Venus", "Earth", "Mars",
                            "Jupiter", "Saturn", "Uranus", "Neptune"};
  for (i = 0; i < 8; i++) {
    if (strcmp(start, planets[i]) == 0) {
      start_index = i;
    }
    if (strcmp(end, planets[i]) == 0) {
      end_index = i;
    }
  }
  if (start_index == -1 || end_index == -1) {
    path.length = 0;
    path.planets = NULL;
    return path;
  }
  if (start_index < end_index) {
    start_index_min = start_index;
    end_index_max = end_index;
  } else {
    start_index_min = end_index;
    end_index_max = start_index;
  }
  end_index_max--;
  start_index_min++;
  path.length = end_index_max - start_index_min;
  if (path.length < 1) {
    path.planets = NULL;
    return path;
  }
  path.planets = malloc(path.length * sizeof(char *));
  if (path.planets == NULL) {
    path.length = 0;
    return path;
  }
  path.planets = memcpy(path.planets, planets + start_index_min,
                        path.length * sizeof(char *));
  return path;
}
