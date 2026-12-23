
#include <stdio.h>

int main()
{
    char texts[25][150];
    int freqAZ[26] = {0};
    int textCount, i, j, choice;
    char target;
    int count, mode;

    printf("Enter number of strings: ");
    scanf("%d", &textCount);

    if (textCount < 1 || textCount > 25)
    {
        printf("Invalid number!");
        return 0;
    }

    getchar();

    for (i = 0; i < textCount; i++)
    {
        printf("Enter string %d: ", i + 1);
        fgets(texts[i], 150, stdin);
    }

    printf("\n1. Target Character Counter");
    printf("\n2. Letter Frequency Counter");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter character: ");
        scanf(" %c", &target);

        printf("\n1. Case Sensitive");
        printf("\n2. Case Insensitive");
        printf("\nEnter mode: ");
        scanf("%d", &mode);

        if (mode != 1 && mode != 2)
        {
            printf("Invalid mode!");
            return 0;
        }

        for (i = 0; i < textCount; i++)
        {
            count = 0;

            for (j = 0; texts[i][j] != '\0'; j++)
            {
                if (mode == 1)
                {
                    if (texts[i][j] == target)
                        count++;
                }
                else
                {
                    char a = texts[i][j];
                    char b = target;

                    if (a >= 'A' && a <= 'Z')
                        a = a + 32;

                    if (b >= 'A' && b <= 'Z')
                        b = b + 32;

                    if (a == b)
                        count++;
                }
            }

            printf("\nString %d: %s", i + 1, texts[i]);
            printf("Count of %c: %d\n", target, count);
        }
    }
    else if (choice == 2)
    {
        printf("Enter string number: ");
        scanf("%d", &choice);

        if (choice < 1 || choice > textCount)
        {
            printf("Invalid string number!");
            return 0;
        }

        for (i = 0; texts[choice - 1][i] != '\0'; i++)
        {
            char ch = texts[choice - 1][i];

            if (ch >= 'A' && ch <= 'Z')
                j = ch - 'A';
            else if (ch >= 'a' && ch <= 'z')
                j = ch - 'a';
            else
                continue;

            freqAZ[j]++;
        }

        printf("\nLetter Frequencies:\n");

        for (i = 0; i < 26; i++)
        {
            if (freqAZ[i] > 0)
                printf("%c = %d\n", 'A' + i, freqAZ[i]);
        }
    }
    else
    {
        printf("Invalid choice!");
    }

    return 0;
}
