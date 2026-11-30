#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[])
{
    char filtered[101];
    int count = 0;
    int i;

    /* 英数字だけを取り出し、小文字に変換する */
    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalnum((unsigned char)str[i]))
        {
            filtered[count++] = tolower((unsigned char)str[i]);
        }
    }

    filtered[count] = '\0';

    /* 前後から文字を比較する */
    for (i = 0; i < count / 2; i++)
    {
        if (filtered[i] != filtered[count - 1 - i])
        {
            return 0;
        }
    }

    return 1;
}

int main(void)
{
    char str[101];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }

    return 0;
}