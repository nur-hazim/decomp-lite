struct pipe_struct
pipe_parse(char *pipestr)
{
  struct pipe_struct pipes;
  size_t i, j;

  pipes.num_pipes = 0;
  pipes.pipe_array = NULL;

  if (pipestr == NULL)
    return pipes;

  for (i = 0; pipestr[i] != '\0'; i++) {
    if (pipestr[i] == ' ')
      continue;
    if (pipestr[i] == 'o') {
      pipes.num_pipes++;
      continue;
    }
    if (pipestr[i] == '.' && pipestr[i + 1] == '|') {
      pipes.num_pipes++;
      i++;
      continue;
    }
  }

  if (pipes.num_pipes == 0)
    return pipes;

  pipes.pipe_array = malloc(pipes.num_pipes * sizeof(size_t));
  if (pipes.pipe_array == NULL) {
    pipes.num_pipes = 0;
    return pipes;
  }

  for (i = 0, j = 0; pipestr[i] != '\0' && j < pipes.num_pipes; i++) {
    if (pipestr[i] == ' ')
      continue;
    if (pipestr[i] == 'o') {
      if (pipestr[i + 1] == '|') {
        pipes.pipe_array[j] = 2;
        i++;
      } else {
        pipes.pipe_array[j] = 4;
      }
      j++;
      continue;
    }
    if (pipestr[i] == '.' && pipestr[i + 1] == '|') {
      pipes.pipe_array[j] = 1;
      i++;
      j++;
      continue;
    }
  }

  return pipes;
}
