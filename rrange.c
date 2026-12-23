#include <stdlib.h>

int *ft_rrange(int start, int end) {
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
    r[i] = end + (i * s);
    i++;
  }
  return r;
}
