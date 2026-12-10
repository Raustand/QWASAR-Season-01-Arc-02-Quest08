#include <stdlib.h>

#ifndef STRUCT_STRING_ARRAY
#define STRUCT_STRING_ARRAY
typedef struct s_string_array
{
    int size;
    char** array;
} string_array;
#endif

static int count_words(char *str, char sep)
{
    int i;
    int count;

    i = 0;
    count = 0;
    while (str[i] != '\0')
    {
        while (str[i] != '\0' && str[i] == sep)
        {
            i++;
        }
        if (str[i] != '\0')
        {
            count++;
            while (str[i] != '\0' && str[i] != sep)
            {
                i++;
            }
        }
    }
    return (count);
}

static char *word_dup(char *str, int start, int end)
{
    char *word;
    int i;

    word = (char *)malloc(sizeof(char) * (end - start + 1));
    if (!word)
    {
        return (NULL);
    }
    i = 0;
    while (start < end)
    {
        word[i] = str[start];
        i++;
        start++;
    }
    word[i] = '\0';
    return (word);
}

string_array* my_split(char* param_1, char* param_2)
{
    string_array *res;
    char sep;
    int i;
    int start;
    int idx;

    if (!param_1 || !param_2)
    {
        return (NULL);
    }
    res = (string_array *)malloc(sizeof(string_array));
    if (!res)
    {
        return (NULL);
    }
    sep = param_2[0];
    res->size = count_words(param_1, sep);
    res->array = (char **)malloc(sizeof(char *) * (res->size + 1));
    if (!res->array)
    {
        return (NULL);
    }
    i = 0;
    idx = 0;
    while (param_1[i] != '\0')
    {
        while (param_1[i] != '\0' && param_1[i] == sep)
        {
            i++;
        }
        if (param_1[i] != '\0')
        {
            start = i;
            while (param_1[i] != '\0' && param_1[i] != sep)
            {
                i++;
            }
            res->array[idx] = word_dup(param_1, start, i);
            idx++;
        }
    }
    res->array[idx] = NULL;
    return (res);
}