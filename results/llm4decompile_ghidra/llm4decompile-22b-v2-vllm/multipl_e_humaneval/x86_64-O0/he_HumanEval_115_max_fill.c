size_t
FUN_001010f9 (const FUN_0010110c *FUN_0010110c_ptr, size_t FUN_0010110c_size,
       size_t page_size)
{
  size_t result = 0;
  size_t idx;

  for (idx = 0; idx < FUN_0010110c_size; idx++)
    {
      const FUN_0010110c *entry = &FUN_0010110c_ptr[idx];
      size_t jdx;
      size_t count = 0;

      for (jdx = 0; jdx < entry->size; jdx++)
 if (entry->data[jdx] == ((uint8_t) 1))
   count++;

      if (count > 0)
 result += ((count + page_size - 1) / page_size);
    }

  return result;
}
