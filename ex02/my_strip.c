#include <stdlib.h>

static int is_space(char c)
{
    return (c == ' ' || c == '\t');
}

static int stripped_len(char *str)
{
    int i;
    int len;

    i = 0;
    len = 0;
    while (str[i] != '\0')
    {
        while (str[i] != '\0' && is_space(str[i]))
        {
            i++;
        }
        if (str[i] != '\0')
        {
            if (len > 0)
            {
                len++;
            }
            while (str[i] != '\0' && !is_space(str[i]))
            {
                len++;
                i++;
            }
        }
    }
    return (len);
}

char* my_strip(char* param_1)
{
    char *result;
    int i;
    int k;

    if (!param_1)
    {
        return (NULL);
    }
    result = (char *)malloc(sizeof(char) * (stripped_len(param_1) + 1));
    if (!result)
    {
        return (NULL);
    }
    i = 0;
    k = 0;
    while (param_1[i] != '\0')
    {
        while (param_1[i] != '\0' && is_space(param_1[i]))
        {
            i++;
        }
        if (param_1[i] != '\0')
        {
            if (k > 0)
            {
                result[k++] = ' ';
            }
            while (param_1[i] != '\0' && !is_space(param_1[i]))
            {
                result[k++] = param_1[i++];
            }
        }
    }
    result[k] = '\0';
    return (result);
}