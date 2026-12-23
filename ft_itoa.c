#include <stdlib.h>

static int get_length(long n)
{
    int length = 0;
    if(n <= 0) length = 1;
    while(n != 0){n /= 10; length++;}
    return length;
}

char *ft_itoa(int nbr)
{
    char *str;
    long n;
    int len;

    n = nbr;
    len = get_length(n);
    str = malloc(sizeof(char) * (len + 1));
    if(!str) return NULL;
    str[len] = '\0';
    if(n == 0) str[0] = '0';
    if(n < 0)
    {
        str[0] = "-";
        n = -n;
    }
    while(n > 0)
    {
        str[--len] = (n % 10) + '0';
        n /= 10;
    }
    return str;
}