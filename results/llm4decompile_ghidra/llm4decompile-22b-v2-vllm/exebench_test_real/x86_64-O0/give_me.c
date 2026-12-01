int allocate_map(int *map, int *map_to_fd) {
 int i;
 for (i = 0; i < 1024; i++) {
  if (map_to_fd[i] == 0) {
   map_to_fd[i] = 1;
   return i;
  }
 }
 return -1;
}
