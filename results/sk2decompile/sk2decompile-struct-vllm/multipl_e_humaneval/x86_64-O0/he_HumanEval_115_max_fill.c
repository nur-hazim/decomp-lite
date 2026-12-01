unsigned long FUN_001010f9(t_thread *threads, unsigned long num_threads,
                           unsigned long num_cores) {
  unsigned long num_threads_to_create = 0;
  unsigned long i;
  for (i = 0; i < num_threads; i++) {
    t_thread *thread = &threads[i];
    unsigned long num_cores_to_create = 0;
    unsigned long j;
    for (j = 0; j < thread->num_cores; j++) {
      if (thread->cores[j] == 1) {
        num_cores_to_create++;
      }
    }
    if (num_cores_to_create > 0) {
      num_threads_to_create +=
          (num_cores_to_create + num_cores - 1) / num_cores;
    }
  }
  return num_threads_to_create;
}
