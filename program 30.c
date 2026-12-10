#include <stdio.h>
#include <string.h>
void reverse(char s[]) {
    for (int i = 0, j = strlen(s) - 1; i < j; i++, j--) {
        char t = s[i]; s[i] = s[j]; s[j] = t;
    }
}
int main() {
    int ch;
    char s1[200], s2[200], out[200];
    do {
        printf("\n1.strlen 2.strcpy 3.strcat 4.strcmp 5.reverse 0.exit\nChoice: ");
        scanf("%d", &ch);
        if (ch >= 1 && ch <= 5) {
            printf("Enter string 1: ");
            scanf(" %199[^\n]", s1);
            if (ch == 3 || ch == 4) {
                printf("Enter string 2: ");
                scanf(" %199[^\n]", s2);
            }
        }
        switch (ch) {
            case 1: printf("Length: %zu\n", strlen(s1)); break;
            case 2: strcpy(out, s1); printf("Copied: %s\n", out); break;
            case 3: strcat(s1, s2); printf("Concatenated: %s\n", s1); break;
            case 4: {
                int r = strcmp(s1, s2);
                printf(r == 0 ? "Equal\n" : (r < 0 ? "s1 < s2\n" : "s1 > s2\n"));
                break;
            }
            case 5: reverse(s1); printf("Reversed: %s\n", s1); break;
            case 0: printf("Exiting.\n"); break;
            default: printf("Invalid choice.\n");
       }
    } while (ch != 0);
    return 0;
}
