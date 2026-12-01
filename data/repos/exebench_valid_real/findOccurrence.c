#include <stdio.h>

#include <string.h>

# 1 
int findOccurrence(char *string,int *i,int *count)
{
 if(NULL == string)
 {
  return 1;
 }
 do
 {
  (*count)++;
  (*i)++;
 }while(string[(*i)] == string[(*i)+1]);
  return 0;
}