void max_abs_f32(float *pMax, int *pMaxIdx, float *pSrc, int blockSize)
{
  float max = MIN_F32;
  int maxIdx = -1;
  int blkCnt;

  blkCnt = blockSize;

  while (blkCnt > 0U)
  {
    if (*pSrc++ > max)
    {
      max = *pSrc;
      maxIdx = blockSize - blkCnt;
    }

    blkCnt--;
  }

  if (pMax != NULL)
  {
    *pMax = max;
  }

  if (pMaxIdx != NULL)
  {
    *pMaxIdx = maxIdx;
  }
}
