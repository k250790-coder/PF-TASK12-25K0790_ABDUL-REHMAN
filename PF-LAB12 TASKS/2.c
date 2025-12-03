#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char temp[500];
    char *str;
    int length;
    printf("Enter a line of text: ");
    fgets(temp, sizeof(temp), stdin);
    length = strlen(temp);
    if (temp[length - 1] == '\n')
        temp[length - 1] = '\0';
    length = strlen(temp);
    str = (char*)malloc((length + 1) * sizeof(char));
    if (str == NULL)
        return 1;
    for (int i = 0; i < length; i++)
        str[i] = temp[length - 1 - i];
    str[length] = '\0';
    printf("Reversed text: %s\n", str);
    free(str);
    return 0;
}
