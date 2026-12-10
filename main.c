#include <stdio.h>

int main(void)
{
    char text[100];

    scanf("%99s", text);

    /* ASCIIコードでは 'a'～'z' と 'A'～'Z' の差は32である */
    /* 小文字は32引いて大文字へ、大文字は32足して小文字へ変換する */
    for (int index = 0; text[index] != '\0'; index++) {

        if (text[index] >= 'a' && text[index] <= 'z') {
            text[index] -= 32;
        }
        else if (text[index] >= 'A' && text[index] <= 'Z') {
            text[index] += 32;
        }
    }

    printf("%s", text);

    return 0;
}
