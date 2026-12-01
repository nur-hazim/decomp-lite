SparseVector _sparse_vector_find_all(SparseVector *vectors,
                                     unsigned long vectors_length,
                                     unsigned long value) {
  unsigned long length = 0;
  for (unsigned long i = 0; i < vectors_length; i++) {
    SparseVector *vector = &vectors[i];
    for (unsigned long j = 0; j < vector->length; j++) {
      if (vector->values[j] == value) {
        length++;
      }
    }
  }
  SparseVector *values = NULL;
  if (length > 0) {
    values = malloc(length * sizeof(SparseVector));
  }
  unsigned long index = 0;
  for (unsigned long i = 0; i < vectors_length; i++) {
    SparseVector *vector = &vectors[i];
    unsigned long length_ = vector->length;
    unsigned long *values_ = vector->values;
    while (--length_ >= 0) {
      if (values_[length_] == value) {
        values[index].index = i;
        values[index].length = length_;
        index++;
      }
    }
  }
  SparseVector result = {length, values};
  return result;
}
