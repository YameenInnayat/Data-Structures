
#include <stdio.h>

int length(char str[]);
void strcopy(char str1[], char str2[]);
void reverse(char str[]);
void palindrome(char str[]);
void compare(char str[]);
void concat(char str[]);

int ptr_length(char *str);
void ptr_strcopy(char *str1, char *str2);
void ptr_reverse(char *str);
void ptr_palindrome(char *str);
void ptr_compare(char *str);
void ptr_concat(char *str1, char *str2);

int main()
{
    char str[100], str2[100];

    printf("Enter a string: ");
    fgets(str, 100, stdin);

    printf("String Length = %d\n", length(str));

    strcopy(str, str2);
    reverse(str);
    palindrome(str);
    compare(str);
    concat(str);

    printf("\nUsing Pointers\n\n");

    char strg[100], strg2[100], strg3[100];

    printf("Enter a string: ");
    fgets(strg, 100, stdin);

    printf("String Length = %d\n", ptr_length(strg));

    ptr_strcopy(strg, strg2);
    ptr_reverse(strg);
    ptr_palindrome(strg);
    ptr_compare(strg);

    printf("Enter string to concatenate: ");
    fgets(strg3, 100, stdin);

    ptr_concat(strg, strg3);

    return 0;
}

int length(char str[])
{
    int i = 0;

    while (str[i] != '\n' && str[i] != '\0')
        i++;

    return i;
}

void strcopy(char str1[], char str2[])
{
    int i;

    for (i = 0; i < length(str1); i++)
        str2[i] = str1[i];

    str2[i] = '\0';

    printf("Copied String: %s\n", str2);
}

void reverse(char str[])
{
    int i;

    printf("Reversed String: ");

    for (i = length(str) - 1; i >= 0; i--)
        printf("%c", str[i]);

    printf("\n");
}

void palindrome(char str[])
{
    int i, flag = 1;
    int len = length(str);

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
        {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Palindrome\n");
    else
        printf("Not a Palindrome\n");
}

void compare(char str[])
{
    char str2[100];
    int i, flag = 1;

    printf("Enter string to compare: ");
    fgets(str2, 100, stdin);

    if (length(str) != length(str2))
        flag = 0;
    else
    {
        for (i = 0; i < length(str); i++)
        {
            if (str[i] != str2[i])
            {
                flag = 0;
                break;
            }
        }
    }

    if (flag)
        printf("Equal Strings\n");
    else
        printf("Not Equal Strings\n");
}

void concat(char str[])
{
    char str2[100];
    int i, len = length(str);

    printf("Enter string to concatenate: ");
    fgets(str2, 100, stdin);

    for (i = 0; i < length(str2) && len + i < 99; i++)
        str[len + i] = str2[i];

    str[len + i] = '\0';

    printf("Concatenated String: %s\n", str);
}

/* Pointer Functions */

int ptr_length(char *str)
{
    int len = 0;

    while (*str != '\n' && *str != '\0')
    {
        len++;
        str++;
    }

    return len;
}

void ptr_strcopy(char *str1, char *str2)
{
    char *p = str2;

    while (*str1 != '\n' && *str1 != '\0')
    {
        *str2 = *str1;
        str1++;
        str2++;
    }

    *str2 = '\0';

    printf("Copied String: %s\n", p);
}

void ptr_reverse(char *str)
{
    char *end = str + ptr_length(str) - 1;

    printf("Reversed String: ");

    while (end >= str)
    {
        printf("%c", *end);
        end--;
    }

    printf("\n");
}

void ptr_palindrome(char *str)
{
    char *start = str;
    char *end = str + ptr_length(str) - 1;
    int flag = 1;

    while (start < end)
    {
        if (*start != *end)
        {
            flag = 0;
            break;
        }

        start++;
        end--;
    }

    if (flag)
        printf("Palindrome\n");
    else
        printf("Not a Palindrome\n");
}

void ptr_compare(char *str)
{
    char str2[100];
    char *p = str2;
    int flag = 1;

    printf("Enter string to compare: ");
    fgets(str2, 100, stdin);

    if (ptr_length(str) != ptr_length(str2))
        flag = 0;
    else
    {
        while (*str != '\n' && *str != '\0')
        {
            if (*str != *p)
            {
                flag = 0;
                break;
            }

            str++;
            p++;
        }
    }

    if (flag)
        printf("Equal Strings\n");
    else
        printf("Not Equal Strings\n");
}

void ptr_concat(char *str1, char *str2)
{
    int len = ptr_length(str1);
    int i;

    for (i = 0; i < ptr_length(str2) && len + i < 99; i++)
        *(str1 + len + i) = *(str2 + i);

    *(str1 + len + i) = '\0';

    printf("Concatenated String: %s\n", str1);
}
