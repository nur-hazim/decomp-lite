#include <linux/ioctl.h>

#include <unistd.h>

#include <fcntl.h>

#include <sys/soundcard.h>

#include <math.h>

# 1 
short oscil(float si, short wave[], float *phs)
{
  int i;

  i = *phs;
  *phs += si;
  if(*phs >= 1000) *phs -= 1000;
  return(wave[i]);
}