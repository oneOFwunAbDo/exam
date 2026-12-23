#include <stdlib.h>
char *ft_strdup(char *src)
{
    int len = 0;
    char *mystr;
    int i = 0;
    while(src[len]) len++;
    len += 1;

    mystr = malloc(sizeof(char) * len);
    if(!mystr) return NULL;
    while(mystr[i])
    {
        mystr[i] = src[i];
        i++;
    }
    mystr[i] = '\0';
    return mystr;

}