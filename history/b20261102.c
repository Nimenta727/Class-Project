/*
#include <stdio.h>
int main(void) {
    int n, m;
    scanf("%d %d", &m, &n);
    int mat[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    for (int i = 0; i < m; i++) {
        int sum = 0;
        for (int j = 0; j < n; j++) {
            sum += mat[i][j];
        }
        printf("%d", sum);
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int number[10] = {0};
    int ch;
    getchar();
    while(((ch = getchar()) != '\n') && ch != EOF) {
        if (ch <= 9 && ch >= 0) {
            number[ch] += 1;
        } else if (ch == ' ') {
            continue;
        } else {
            break;
        }
    }
    int temp = number[0];
    int place = 0;
    for (int i = 0; i < 10; i++) {
        if (temp < number[i]) {
            temp = number[i];
            place = i;
        }
    }
    printf("%d", temp);
}
*/



#include <stdio.h>

int gcd(int a, int b);

int main(void) {
    int a, b, result;
    scanf("%d %d", a, b);
    result = gcd(a, b);
    printf("%d", result);
}

int gcd(int a, int b) {
    int temp_1, temp_2;
    (a < b) ? (temp_1 = a) : (temp_1 = b);
    for (int i = 0; i < temp_1; i++) {
        if ((a % i == 0) && (b % i == 0)) {
            temp_2 = i;
        }
    }
    return temp_2;
}