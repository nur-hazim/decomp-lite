DepthArray _calc_depth_array(const char *str) {
  DepthArray depth_array;
  int in_word;
  int i;
  int depth_index;
  int max_depth;
  int depth;
  char c;
  if (str == NULL) {
    depth_array.depth_count = 0;
    depth_array.depths = NULL;
    return depth_array;
  }
  in_word = 0;
  i = 0;
  while (str[i] != '\0') {
    c = str[i];
    if (c == ' ') {
      in_word = 0;
    } else {
      if (!in_word) {
        in_word = 1;
        i++;
      }
    }
  }
  if (i == 0) {
    depth_array.depth_count = 0;
    depth_array.depths = NULL;
    return depth_array;
  }
  depth_array.depths = malloc(i * sizeof(int));
  if (depth_array.depths == NULL) {
    depth_array.depth_count = 0;
    depth_array.depths = NULL;
    return depth_array;
  }
  depth_index = 0;
  max_depth = 0;
  depth = 0;
  in_word = 0;
  i = 0;
  while (str[i] != '\0') {
    c = str[i];
    if (c == ' ') {
      if (in_word) {
        depth_array.depths[depth_index] = max_depth;
        depth_index++;
        in_word = 0;
      }
    } else {
      if (!in_word) {
        max_depth = 0;
        depth = 0;
      }
      if (c == '(') {
        depth++;
        in_word = 1;
        if (max_depth < depth) {
          max_depth = depth;
        }
      } else if (c == ')') {
        depth--;
        in_word = 1;
      } else {
        in_word = 1;
      }
    }
    i++;
  }
  if (in_word) {
    depth_array.depths[depth_index] = max_depth;
  }
  depth_array.depth_count = depth_index + 1;
  return depth_array;
}
