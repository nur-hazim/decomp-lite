env_array_t _env_array_get_all(char **env, size_t env_size,
                               const char *prefix) {
  env_array_t array;
  size_t prefix_len;
  size_t i;
  if (prefix == NULL) {
    array.size = 0;
    array.array = NULL;
    return array;
  }
  prefix_len = strlen(prefix);
  array.size = 0;
  for (i = 0; i < env_size; i++) {
    if (env[i] != NULL && strncmp(env[i], prefix, prefix_len) == 0) {
      array.size++;
    }
  }
  array.array = NULL;
  if (array.size > 0) {
    array.array = malloc(array.size * sizeof(char *));
    if (array.array == NULL) {
      array.size = 0;
      return array;
    }
    size_t j = 0;
    for (i = 0; i < env_size; i++) {
      if (env[i] != NULL && strncmp(env[i], prefix, prefix_len) == 0) {
        array.array[j] = env[i];
        j++;
      }
    }
  }
  return array;
}
