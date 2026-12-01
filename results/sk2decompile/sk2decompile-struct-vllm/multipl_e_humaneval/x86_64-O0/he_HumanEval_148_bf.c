char **_get_planet_path(char *start, char *end) {
  char *planets[] = {"Mercury", "Venus", "Earth", "Mars",
                     "Jupiter", "Saturn", "Uranus", "Neptune"};
  int start_index = -1;
  int end_index = -1;
  int i;
  int path_length;
  int j;
  char **path;
  for (i = 0; i < 8; i++) {
    if (strcmp(start, planets[i]) == 0) {
      start_index = i;
    }
    if (strcmp(end, planets[i]) == 0) {
      end_index = i;
    }
  }
  if (start_index == -1 || end_index == -1) {
    path = NULL;
  } else {
    int min = start_index < end_index ? start_index : end_index;
    int max = start_index > end_index ? start_index : end_index;
    path_length = max - min - 1;
    if (path_length < 1) {
      path = NULL;
    } else {
      path = malloc(path_length * sizeof(char *));
      if (path == NULL) {
        path = NULL;
      } else {
        for (j = 0; j < path_length; j++) {
          path[j] = planets[min + 1 + j];
        }
      }
    }
  }
  return path;
}
