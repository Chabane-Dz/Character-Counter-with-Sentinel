#include <stdio.h>

int main() {
    int i;
    char c;
    
    printf("Enter characters (enter '#' to stop):\n");
    scanf(" %c", &c);  // Note the space before %c to skip whitespace
    i = 0;
    
    do {
        printf("%d", i);
        printf(" You entered: %c\n", c);
        scanf(" %c", &c);  // Space before %c to skip newlines
        i = i + 1;
    } while (c != '#');
    
    printf("Total characters read (excluding '#'): %d\n", i);
    printf("Sentinel '#' detected. End of program.\n");
    
    return 0;
}