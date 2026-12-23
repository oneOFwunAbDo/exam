#include <unistd.h>

int main(int ac, char **av)
{
    int i; char x;
    unsigned char seen[256] = {0};
    if(ac == 3)
    {
        while(av[2][i])
        {
            x = av[2][i];
            if(!seen[x])
            {
                seen[x] = 1;
                i++;
            }
        }
        i = 0;
        while(av[1][i])
        {
            x = av[1][i];
            if(seen[x])
            {
                write(1, &x, 1);
                seen[x] = 0;
            }
        }
    }
}