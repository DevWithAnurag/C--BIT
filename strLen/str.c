#include <stdio.h>
#include <string.h>

void reverseString(char str[])
{
    int n = strlen(str);
    int i = 0, j = n - 1;

    while (i < j)
    {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str); // input string

    reverseString(str); // function call

    printf("Reversed string: %s\n", str); // string ab actual reverse ho gaya hai
    return 0;
}
