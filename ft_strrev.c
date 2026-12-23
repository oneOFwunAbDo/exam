char *ft_strrev(char *str)
{
    int start;
    int len = 0;
    char temp;
    while(str[len]) len++;
    len--;
    start = 0;
    while(start < len)
    {
        temp = str[start];
        str[start] = str[len];
        str[len] = temp;
        start++; len--;
    }
    return str;
}