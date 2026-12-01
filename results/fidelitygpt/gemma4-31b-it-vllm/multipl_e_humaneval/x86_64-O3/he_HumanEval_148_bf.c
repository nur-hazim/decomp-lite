void* FUN_00101160(char *planet1, char *planet2)
{
  int index1;
  int index2;
  int temp;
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
  void *result_list = NULL;
  long list_size = 0;

  index1 = -1;
  index2 = -1;

  if (strcmp(planet1, "Mercury") == 0) index1 = 0;
  else if (strcmp(planet1, "Venus") == 0) index1 = 1;
  else if (strcmp(planet1, "Earth") == 0) index1 = 2;
  else if (strcmp(planet1, "Mars") == 0) index1 = 3;
  else if (strcmp(planet1, "Jupiter") == 0) index1 = 4;
  else if (strcmp(planet1, "Saturn") == 0) index1 = 5;
  else if (strcmp(planet1, "Uranus") == 0) index1 = 6;
  else if (strcmp(planet1, "Neptune") == 0) index1 = 7;

  if (strcmp(planet2, "Mercury") == 0) index2 = 0;
  else if (strcmp(planet2, "Venus") == 0) index2 = 1;
  else if (strcmp(planet2, "Earth") == 0) index2 = 2;
  else if (strcmp(planet2, "Mars") == 0) index2 = 3;
  else if (strcmp(planet2, "Jupiter") == 0) index2 = 4;
  else if (strcmp(planet2, "Saturn") == 0) index2 = 5;
  else if (strcmp(planet2, "Uranus") == 0) index2 = 6;
  else if (strcmp(planet2, "Neptune") == 0) index2 = 7;

  if (index1 != -1 && index2 != -1) {
    if (index1 > index2) {
      temp = index1;
      index1 = index2;
      index2 = temp;
    }

    int count = index2 - index1; // fixed I3
    if (count > 0) {
      list_size = count; // fixed I4
      result_list = malloc(count * sizeof(char *)); // fixed I4
      if (result_list != NULL) {
        for (int i = 0; i < count; i++) {
          ((char **)result_list)[i] = planets[index1 + i]; // fixed I1
        }
      }
    }
  }

  // The original code returns a structure containing the pointer and size via auVar10
  // To maintain the original return logic (undefined1 [16]), we return the pointer.
  return result_list; // fixed I5
}
