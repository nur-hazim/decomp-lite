void
FUN_00101160(float * pfInput, int * piNumPeaks, int * piMaxPeakLen,
     int * piMaxPeakPos, float * pfMaxPeakAmp,
     int * piMaxPeakLoc, int * piNumPeaksAboveThresh,
     int * piPeakLocs)
{
  int i;
  int iNumAboveThresh;
  int iPeakLen;
  int iPeakLoc;
  float fPeakMag;

  *piNumPeaks = 0;
  *piMaxPeakAmp = 0;
  *pfMaxPeakAmp = 0.0;
  *piMaxPeakLen = 0;
  *piMaxPeakPos = 0;

  for (i = 0; i < 24; i++) {
    fPeakMag = pfInput[i];
    if (fPeakMag > 0.0) {
      *piNumPeaks += 1;
      if (fPeakMag > *pfMaxPeakAmp) {
 *pfMaxPeakAmp = fPeakMag;
 *piMaxPeakAmp = i;
      }
    }
  }

  iNumAboveThresh = 0;
  iPeakLen = 0;
  iPeakLoc = 0;
  for (i = 0; i < 24; i++) {
    fPeakMag = pfInput[i];
    piPeakLocs[i] = 0;
    if (fPeakMag > 0.0) {
      piPeakLocs[i] = 1;
      iNumAboveThresh++;
    } else {
      if (iNumAboveThresh > *piMaxPeakLen) {
 *piMaxPeakLen = iNumAboveThresh;
 *piMaxPeakPos = i - iNumAboveThresh;
      }
      iNumAboveThresh = 0;
    }
  }

  if (iNumAboveThresh > *piMaxPeakLen) {
    *piMaxPeakLen = iNumAboveThresh;
    *piMaxPeakPos = i - iNumAboveThresh;
  }

}
