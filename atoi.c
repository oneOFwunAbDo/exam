static int is_sep(int c)
{
  return (c == ' ' || (c >= 9 && c <= 13));
}

int ft_atoi(const char *str)
{
  int i = 0;
  int sign = 1;
  int result  = 0;
  while(is_sep(str[i])) i++;
  if(str[i] == '+' || str[i] == '-')
  {
    if(str[i] == '-') sign = -1;
    sign = 1;
    i++;
  }
  while(str[i] >= '0' && str[i] <= '9')
  {
    result =  (result * 10) + (str[i] - '0');
    i++;
  }
  return (result * sign);
}