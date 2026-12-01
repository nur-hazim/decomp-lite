size_t
pack_indexes(struct index_list *indexes, size_t index_count, size_t index_skip)
{
 size_t i, j, index_size, packed_size = 0;

 for (i = 0; i < index_count; i++) {
  index_size = indexes[i].size;
  for (j = 0; j < index_size; j++)
   if (indexes[i].index[j] == 1)
    packed_size++;

  if (packed_size > 0)
   packed_size = packed_size + (index_skip - 1);

  if (packed_size > 0)
   packed_size = (packed_size / index_skip) + 1;
 }

 return (packed_size);
}
