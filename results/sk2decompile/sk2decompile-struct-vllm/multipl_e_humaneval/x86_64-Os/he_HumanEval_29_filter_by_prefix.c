env_vec_t _env_vec_find(char **env, size_t env_len, const char *prefix) {
  env_vec_t vec;
  size_t i, j;
  char **p;
  size_t prefix_len;
  if (prefix == NULL) {
    vec.len = 0;
    vec.vec = NULL;
    return vec;
  }
  prefix_len = strlen(prefix);
  vec.len = 0;
  for (i = 0; i != env_len; ++i) {
    if (env[i] != NULL && strncmp(env[i], prefix, prefix_len) == 0) {
      ++vec.len;
    }
  }
  if (vec.len == 0) {
    vec.vec = NULL;
    return vec;
  }
  vec.vec = malloc(vec.len * sizeof(char *));
  if (vec.vec == NULL) {
    vec.len = 0;
    return vec;
  }
  j = 0;
  for (i = 0; i != env_len; ++i) {
    p = env + i;
    if (*p != NULL && strncmp(*p, prefix, prefix_len) == 0) {
      vec.vec[j] = *p;
      ++j;
    }
  }
  return vec;
}
