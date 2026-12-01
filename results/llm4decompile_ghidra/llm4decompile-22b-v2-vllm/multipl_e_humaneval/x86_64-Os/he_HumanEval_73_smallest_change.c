size_t
count_mismatches (const uint8_t *seq1, size_t seq1_len,
                  const uint8_t *seq2, size_t seq2_len)
{
  size_t i;
  size_t count = 0;

  for (i = 0; i < seq1_len / 2; i++)
    {
      if (seq1[i] != seq2[seq1_len - i - 1])
        count++;
    }

  return count;
}
