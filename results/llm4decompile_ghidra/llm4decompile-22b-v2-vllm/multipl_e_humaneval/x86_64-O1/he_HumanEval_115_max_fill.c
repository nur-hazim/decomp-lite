size_t
count_occupied_slots(const struct slot_map *m, size_t n_maps, size_t n_slots)
{
 size_t i, j, n_occupied = 0;

 for (i = 0; i < n_maps; i++) {
  size_t n_occupied_in_map = 0;

  for (j = 0; j < m[i].size; j++)
   if (m[i].map[j] == ((uint8_t)(1)))
    n_occupied_in_map++;

  if (n_occupied_in_map > 0)
   n_occupied += (n_occupied_in_map + n_slots - 1) / n_slots;
 }

 return n_occupied;
}
