#include <stdio.h>
int main(void) {
    char input[100];
    char ch;
    int place = 0, count = 0;
    while((ch = getchar()) != '\n' && ch != EOF) {
        input[place++] = ch;
    }
    for(int i = 0, i <= place - 1; i++) {
        if((input[i] >= 'A' && input[i] <= 'Z') && input[i] != 'A' && input[i] != 'E' && input[i] != 'I' && input[i] != 'O' && input[i] != 'U') {
            count++;
        }else{
            continue;
        }
    }
    printf("%d", count);
    return 0;
}