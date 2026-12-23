#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	int	*r;
	int	size;
	int	step;
	int	i;

	// 1. Calculate the exact number of elements needed (inclusive of start and end)
	if (end >= start)
		size = end - start + 1;
	else
		size = start - end + 1;

	// 2. Allocate memory for 'size' integers and guard against malloc failure
	r = (int *)malloc(sizeof(int) * size);
	if (!r)
		return (NULL);

	// 3. Determine direction: we ALWAYS start at 'end' and move toward 'start'
	if (end >= start)
		step = -1; // If end is larger (e.g., 3 down to 1), count backwards
	else
		step = 1;  // If end is smaller (e.g., -3 up to 0), count forwards

	// 4. Fill the array starting from 'end', moving by 'step' on each index
	i = 0;
	while (i < size)
	{
		r[i] = end + (i * step);
		i++;
	}
	return (r);
}
