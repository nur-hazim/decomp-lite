DepthArray _parse_depth_array(const char *str) {
  DepthArray depth_array;
  int depth_count;
  int i;
  int depth_index;
  int max_depth;
  int depth;
  bool in_depth;
  if (str == NULL) {
    depth_array.depth_count = 0;
    depth_array.depths = NULL;
    return depth_array;
  }
  depth_count = 0;
  in_depth = false;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ') {
      in_depth = false;
    } else {
      if (!in_depth) {
        depth_count++;
        in_depth = true;
      }
    }
  }
  depth_array.depth_count = depth_count;
  if (depth_count == 0) {
    depth_array.depths = NULL;
    return depth_array;
  }
  depth_array.depths = malloc(depth_count * sizeof(int));
  if (depth_array.depths == NULL) {
    depth_array.depth_count = 0;
    return depth_array;
  }
  depth_index = 0;
  max_depth = 0;
  depth = 0;
  in_depth = false;
  for (i = 0; str[i] != '\0'; i++) {
    if (str[i] == ' ') {
      if (in_depth) {
        depth_array.depths[depth_index] = max_depth;
        depth_index++;
        in_depth = false;
      }
    } else {
      if (!in_depth) {
        max_depth = 0;
        depth = 0;
      }
      if (str[i] == '(') {
        depth++;
        if (max_depth < depth) {
          max_depth = depth;
        }
        in_depth = true;
      } else if (str[i] == ')') {
        depth--;
        in_depth = true;
      } else {
        in_depth = true;
      }
    }
  }
  if (in_depth) {
    depth_array.depths[depth_index] = max_depth;
  }
  return depth_array;
}
