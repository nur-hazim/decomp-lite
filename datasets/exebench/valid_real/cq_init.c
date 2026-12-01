#include <string.h>

#include <ctype.h>

#include <math.h>

# 1 
void cq_init(struct command_queue **h, struct command_queue **t)
{
 *h = *t = NULL;
}