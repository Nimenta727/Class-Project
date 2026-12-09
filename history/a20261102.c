/*
#include <stdio.h>
#include <windows.h>
#include <string.h>     //strcopy

struct Date{
    int year;
    int month;
    int day;
};

struct Student{
    char stu_no[20];
    char *stu_name;
    int age;
};

int main(void) {
    int age = 10;
    struct Date today = {2026, 11, 2};
    double pi;
    pi = 3.14;
    struct Date yesterday;
    yesterday.year = 2026;
    yesterday.month = 11;
    yesterday.day = 1;
    printf{"%d", today};
    // printf{"today:"};

    struct Student stu1;
    strcpy(stu1.stu_no, "10261111111");
    stu1.stu_name = "Tom";
    stu1.stu

}
*/



#include <stdio.h>
int main(void) {
    int col, row, N;

    scanf("%d", &N);
    int mat[N][N];
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (int i = 0; i <= N; i++) {
        for (int j = 0; j <= N; j++) {
            int temp = mat[i][0];
            row = 0;
            if (temp < mat[i][j]) {
                temp = mat[i][j];
                col = j;
            }
        }
        for(int j = 0; j <= N; j++) {
            int temp = mat
            if ()
        }
    }
}
