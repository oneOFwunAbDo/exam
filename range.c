#include <stdlib.h>

int *range(int start, int end) {
  int *r, size, s, i;
  if (end >= start)
    size = end - start + 1;
  else
    size = start - end + 1;

  r = (int *)malloc(sizeof(int) * size);
  if (!r)
    return NULL;
  s = (end >= start) ? 1 : -1;
  i = 0;
  while (i < size) {
    r[i] = start + (i * s);
    i++;
  }
  return r;
}
