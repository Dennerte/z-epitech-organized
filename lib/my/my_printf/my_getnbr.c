/*
** EPITECH PROJECT, 2025
** my_getnbr.c
** File description:
** Finds number in an string and prints this
*/

int my_getnbr(char const *str)
{
    long result = 0;
    int sign = 1;
    int i = 0;

    while (str[i] == '+' || str[i] == '-') {
        if (str[i] == '-')
            sign *= -1;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9') {
        result = result * 10 + (str[i] - '0');
        if (result > 2147483647L)
            return 0;
        i++;
    }
    result *= sign;
    if (result < -2147483648L || result > 2147483647L)
        return 0;
    return (int)result;
}
