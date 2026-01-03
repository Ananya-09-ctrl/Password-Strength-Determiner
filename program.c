#include <stdio.h>
#include <string.h>
#include <ctype.h>
int checkLength(char pwd[]);
int checkUpper(char pwd[]);
int checkLower(char pwd[]);
int checkDigit(char pwd[]);
int checkSpecial(char pwd[]);
void checkStrength(char pwd[]);
int main()
{
char password[50];
printf("Enter password: ");
fgets(password, sizeof(password), stdin);
password[strcspn(password, "\n")] = '\0';
if (!checkLength(password))
{
printf("\n Invalid Password Length!\n");
printf("Password must be between 8 and 16 characters.\n");
return 0;
}
checkStrength(password);
return 0;
}
int checkLength(char pwd[])
{
int len = strlen(pwd);
if (len >= 8 && len <= 16)
return 1;
else
return 0;
}
int checkUpper(char pwd[])
{
for (int i = 0; pwd[i] != '\0'; i++)
if (isupper(pwd[i]))
return 1;
return 0;
}
int checkLower(char pwd[])
{
for (int i = 0; pwd[i] != '\0'; i++)
if (islower(pwd[i]))
return 1;
return 0;
}
int checkDigit(char pwd[])
{
    for (int i = 0; pwd[i] != '\0'; i++)
    if (isdigit(pwd[i]))
    return 1;
    return 0;
    }
    int checkSpecial(char pwd[])
    {
    for (int i = 0; pwd[i] != '\0'; i++)
    if (!isalnum(pwd[i]))
    return 1;
    return 0;
    }
    void checkStrength(char pwd[])
    {
    int score = 0;
    if (checkUpper(pwd)) score++;
    if (checkLower(pwd)) score++;
    if (checkDigit(pwd)) score++;
    if (checkSpecial(pwd)) score++;
    printf("\nPassword Strength: ");
    if (score == 4)
    printf("STRONG \n");
    else if (score >= 2)
    printf("MODERATE \n");
else
printf("WEAK \n");
printf("\nSuggestions:\n");
if (!checkUpper(pwd))
printf("- Add uppercase letters (A-Z)\n");
if (!checkLower(pwd))
printf("- Add lowercase letters (a-z)\n");
if (!checkDigit(pwd))
printf("- Include digits (0-9)\n");
if (!checkSpecial(pwd))
printf("- Use special characters (!@#$%%)\n");
}