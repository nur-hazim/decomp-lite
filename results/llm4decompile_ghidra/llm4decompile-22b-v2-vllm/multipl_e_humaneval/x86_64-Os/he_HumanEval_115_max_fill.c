size_t
FUN_001010f9 (const FUN_0010110c *FUN_0010110c_ptr, size_t FUN_0010110c_size,
       size_t group_size)
{
  size_t result = 0;
  size_t FUN_0010110c_index;

  for (FUN_0010110c_index = 0; FUN_0010110c_index != FUN_0010110c_size;
       ++FUN_0010110c_index)
    {
      size_t digit_index;
      size_t digit_count = 0;

      for (digit_index = 0; digit_index != FUN_0010110c_ptr->digits_size;
           ++digit_index)
        if (FUN_0010110c_ptr->digits[digit_index] == 1)
          ++digit_count;

      if (digit_count > 0)
        result += (digit_count + group_size - 1) / group_size;

      ++FUN_0010110c_ptr;
    }

  return result;
}
