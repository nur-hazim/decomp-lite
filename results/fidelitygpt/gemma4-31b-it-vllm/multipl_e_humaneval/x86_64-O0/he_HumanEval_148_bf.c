void *get_planets_between(char *start_planet, char *end_planet)
{
  int start_idx;
  int end_idx;
  void *result_list;
  int i;
  char *planets[] = {
    "Mercury",
    "Venus",
    "Earth",
    "Mars",
    "Jupiter",
    "Saturn",
    "Uranus",
    "Neptune"
  };

  start_idx = -1;
  end_idx = -1;

  for (i = 0; i < 8; i++) {
    if (strcmp(start_planet, planets[i]) == 0) {
      start_idx = i;
    }
    if (strcmp(end_planet, planets[i]) == 0) {
      end_idx = i;
    }
  }

  if (start_idx == -1 || end_idx == -1) {
    result_list = NULL;
  }
  else {
    int low = start_idx;
    int high = end_idx;

    if (end_idx < start_idx) {
      low = end_idx;
      high = start_idx;
    }

    int count = high - low - 1;
    if (count < 1) {
      result_list = NULL;
    }
    else {
      result_list = malloc(count * sizeof(char *));
      if (result_list == NULL) {
        return NULL;
      }
      else {
        char **list_ptr = (char **)result_list;
        for (i = 0; i < count; i++) {
          list_ptr[i] = planets[low + 1 + i];
        }
      }
    }
  }

  return result_list;
} //fixed
