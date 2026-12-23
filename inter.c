#include <unistd.h>

int main(int ac, char **av)
{
    int i = 0;
    int seen[256] = {0};
    unsigned char x;
    if(ac == 3)
    {
        i = 0;
        while(av[2][i])
        {
            x = av[2][i];
            if(!seen[x])
                seen[x] = 1;
            i++;
        }
        i = 0;
        while (av[1][i])
        {
            x = av[1][i];
            if(seen[x])
            {
                write(1, &x, 1);
                seen[x] = 0;
            }
            i++;
        }
        
    }
    write(1, "\n", 1);
    return 0;
}