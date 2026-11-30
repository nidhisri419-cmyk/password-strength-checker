#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char password[100];

    int uppercase = 0;
    int lowercase = 0;
    int digit = 0;
    int special = 0;

    printf("Enter your password: ");
    scanf("%99s", password);

    int length = strlen(password);

    for (int i = 0; i < length; i++)
    {
        if (isupper(password[i]))
        {
            uppercase = 1;
        }
        else if (islower(password[i]))
        {
            lowercase = 1;
        }
        else if (isdigit(password[i]))
        {
            digit = 1;
        }
        else
        {
            special = 1;
        }
    }

    if (length < 6)
    {
        printf("Password Strength: Weak\n");
    }
    else if (length >= 8 &&
             uppercase &&
             lowercase &&
             digit &&
             special)
    {
        printf("Password Strength: Strong\n");
    }
    else
    {
        printf("Password Strength: Medium\n");
    }

    return 0;
}