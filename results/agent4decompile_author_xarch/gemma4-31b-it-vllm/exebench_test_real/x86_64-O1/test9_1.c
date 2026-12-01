#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void LOCK() {}
void UNLOCK() {}

void test9_1(volatile int *ptr, int val)
{
  LOCK();
  *ptr = *ptr + val;
  UNLOCK();
}
