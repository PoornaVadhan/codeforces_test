#include <stdio.h>
#include <string.h>
int main()
{
    char a[101];
    fgets(a,101,stdin);
    char k;
    for(int i=(strlen(a)-2);i>=0;i--)
    {
        if((a[i]>='A' && a[i]<='Z') || (a[i]>='a' && a[i]<='z'))
        {
            k=a[i];
            break;
        }
    }
    if(k=='A' || k=='a' || k=='Y' || k=='y' || k=='E' || k=='e' || k=='I' || k=='i' || k=='O' || k=='o' || k=='U' || k=='u')
    printf("Yes\n");
    else
    printf("No\n");
    return 0;
}
//The above code showed wrong answer in test 1.
//The below code is obtained from chatgpt and is accepted.
/*
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char a[101]; // Buffer to store input
    fgets(a, 101, stdin); // Read input with a limit of 100 characters

    char last_letter = '\0'; // Variable to store the last alphabetic character

    // Traverse the string in reverse to find the last alphabetic character
    for (int i = strlen(a) - 1; i >= 0; i--) {
        if (isalpha(a[i])) { // Check if the character is alphabetic
            last_letter = tolower(a[i]); // Store as lowercase for comparison
            break;
        }
    }

    // Check if the last letter is a vowel
    if (last_letter == 'a' || last_letter == 'e' || last_letter == 'i' ||
        last_letter == 'o' || last_letter == 'u' || last_letter == 'y') {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
*/