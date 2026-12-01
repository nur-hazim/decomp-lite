char **
planets_between(char *planet1, char *planet2)
{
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

  int index1 = -1;
  int index2 = -1;
  int i;
  for (i = 0; i < 8; i++) {
    if (!strcmp(planet1, planets[i]))
      index1 = i;
    if (!strcmp(planet2, planets[i]))
      index2 = i;
  }

  if (index1 == -1 || index2 == -1)
    return NULL;

  if (index1 > index2) {
    int temp = index1;
    index1 = index2;
    index2 = temp;
  }

  int num_planets = index2 - index1 - 1;
  if (num_planets < 1)
    return NULL;

  char **names = malloc(num_planets * sizeof(char *));
  if (!names)
    return NULL;

  for (i = 0; i < num_planets; i++)
    names[i] = planets[index1 + i + 1];

  return names;
}
