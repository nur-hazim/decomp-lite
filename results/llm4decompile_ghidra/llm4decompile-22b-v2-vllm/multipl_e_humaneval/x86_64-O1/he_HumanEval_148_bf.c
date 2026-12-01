struct planet_list
get_planet_list(char *start_name, char *end_name)
{
 struct planet_list list = {0, NULL};
 int start_index = -1;
 int end_index = -1;
 int i;
 int j;
 int n;
 char *names[] = {
  "Mercury",
  "Venus",
  "Earth",
  "Mars",
  "Jupiter",
  "Saturn",
  "Uranus",
  "Neptune"
 };

 for (i = 0; i < 8; i++) {
  if (!strcmp(start_name, names[i]))
   start_index = i;
  if (!strcmp(end_name, names[i]))
   end_index = i;
 }

 if (start_index == -1 || end_index == -1)
  return list;

 if (start_index > end_index) {
  i = start_index;
  start_index = end_index;
  end_index = i;
 }

 n = end_index - start_index - 1;
 if (n > 0) {
  list.n = n;
  list.names = malloc(n * sizeof(char *));
  if (list.names == NULL)
   return list;

  j = 0;
  for (i = start_index + 1; i < end_index; i++)
   list.names[j++] = names[i];
 }

 return list;
}
