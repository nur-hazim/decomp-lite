char *_glp_lib_expand_path(char **path, size_t path_size, char **dir,
                           size_t dir_size) {
  char *result = NULL;
  char **stack;
  char **stack_dir;
  int stack_top;
  int stack_dir_top;
  int i;
  int cmp;
  int dir_len;
  char *p;
  char *d;
  if (dir_size == 0) {
    return NULL;
  }
  stack = malloc(dir_size * sizeof(char *));
  stack_dir = malloc(dir_size * sizeof(char *));
  if (stack == NULL || stack_dir == NULL) {
    if (stack != NULL) {
      free(stack);
    }
    if (stack_dir != NULL) {
      free(stack_dir);
    }
    return NULL;
  }
  stack[0] = dir[0];
  stack_top = 0;
  stack_dir_top = -1;
  for (i = 0; i < path_size; i++) {
    p = path[i];
    d = dir[i + 1];
    dir_len = _glp_lib_strlen(p);
    cmp = strcmp(p, "**");
    while (stack_dir_top >= 0) {
      int len = _glp_lib_strlen(stack_dir[stack_dir_top]);
      if (len < dir_len || (len == dir_len && cmp == 0)) {
        break;
      }
      stack[stack_top - 1] =
          _glp_lib_path_join(stack[stack_top - 1], stack[stack_top],
                             stack_dir[stack_dir_top]);
      stack_top--;
      stack_dir_top--;
    }
    stack_dir[++stack_dir_top] = p;
    stack[++stack_top] = d;
  }
  while (stack_dir_top >= 0) {
    stack[stack_top - 1] =
        _glp_lib_path_join(stack[stack_top - 1], stack[stack_top],
                           stack_dir[stack_dir_top]);
    stack_top--;
    stack_dir_top--;
  }
  result = stack[0];
  free(stack);
  free(stack_dir);
  return result;
}
