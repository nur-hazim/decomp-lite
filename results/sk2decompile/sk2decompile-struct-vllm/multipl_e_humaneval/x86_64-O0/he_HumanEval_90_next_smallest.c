STATS_T *_stats_minmax(STATS_T *pStats, unsigned long *pulData,
                       unsigned long ulSize) {
  unsigned long ulMin, ulMax, bFound;
  unsigned long ulIdx;
  unsigned long ulMinMax;
  unsigned long ulMinMaxVal;
  if (ulSize < 2) {
    pStats->ulMinMax = 0;
    pStats->ulMinMaxVal = 0;
    pStats->ulMin = 0;
    pStats->ulMax = 0;
    pStats->ulMean = 0;
    pStats->ulMedian = 0;
    pStats->ulStdDev = 0;
    return pStats;
  }
  ulMin = 0;
  ulMax = 0;
  bFound = 0;
  for (ulIdx = 0; ulIdx < ulSize; ulIdx++) {
    if (ulMin == 0) {
      ulMin = pulData[ulIdx];
      bFound = 1;
    } else {
      if (pulData[ulIdx] < ulMin) {
        ulMax = ulMin;
        ulMin = pulData[ulIdx];
        bFound = 1;
      } else if (pulData[ulIdx] > ulMin) {
        if (bFound == 0 || pulData[ulIdx] < ulMax) {
          ulMax = pulData[ulIdx];
          bFound = 1;
        }
      }
    }
  }
  ulMinMax = 0;
  ulMinMaxVal = 0;
  if (bFound) {
    ulMinMax = 2;
    ulMinMaxVal = ulMax;
  }
  pStats->ulMinMax = ulMinMax;
  pStats->ulMinMaxVal = ulMinMaxVal;
  pStats->ulMin = 0;
  pStats->ulMax = 0;
  pStats->ulMean = 0;
  pStats->ulMedian = 0;
  pStats->ulStdDev = 0;
  return pStats;
}
