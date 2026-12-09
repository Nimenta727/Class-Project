//20261010第三次上机作业，竟然有10个作业



/*
#include <stdio.h>

int main(void) {
    int broadband_speed;
    double file_size, download_time;
    scanf("%d %lf", &broadband_speed, &file_size);
    download_time = file_size*8 / broadband_speed;
    printf("在%dM的宽带速度下，下载%.1lfM文件需要%.1lf秒", broadband_speed, file_size, download_time);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int qt;
    double water_molecule_count;
    scanf("%d", &qt);
    water_molecule_count = qt*950/(3.0e-23);
    printf("%.5e", water_molecule_count);
}
*/



/*
#include <stdio.h>

int main(void) {
    int year;
    double second;
    scanf("%d", &year);
    second = year * 3.156e7;
    printf("%.3e", second);
}
*/



/*
#include <stdio.h>

int main(void) {
    double number;
    scanf("%lf", &number);
    printf("%lf\n%e", number, number);
}
*/



/*
#include <stdio.h>

int main(void) {
    int id;
    double score;
    char level;
    scanf("%d %lf %c", &id, &score, &level);
    if(level >= 'a' && level <= 'z'){
        level = level - 32;
    }
    printf("ID=%04d SCORE=%.2lf LEVEL=%c",id, score, level);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    char set_menu;
    int time,total_price;
    const int price_A = 5, price_B = 8, price_C = 12;
    scanf("%c %d", &set_menu, &time);
    if(set_menu == 'A'){
        total_price = time*price_A;
        printf("%d", total_price);
    }else if(set_menu == 'B'){
        total_price = time*price_B;
        printf("%d", total_price);
    }else if(set_menu == 'C'){
        total_price = time*price_C;
        printf("%d", total_price);
    }else{
        printf("-1");
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int year;
    scanf("%d", &year);
    if(1 <= year && 9999>= year){
        if(year % 400 == 0 || (year % 4 == 0 && year % 100!=0)){
            printf("yes");
        }else{
            printf("no");
        }
    }
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int time;
    const int base_salary = 30, overtime_pay = 45;
    const double tax_rate_1 = 0.03, tax_rate_2 = 0.02;   //注意这里的常量类型！！！
    double net_income, tax, gross_salary;

    scanf("%d", &time);

    if(time <= 40){
        gross_salary = time * base_salary;
    }else{
        gross_salary = 1200 + (time-40) * overtime_pay;
    }

    if(gross_salary <= 1000){
        tax = 0;
        net_income = gross_salary;
        printf("%.2lf %.2lf %.2lf", gross_salary, tax, net_income);
        return 0;
    }else if(gross_salary >= 1000 && gross_salary <=2000){
        tax = tax_rate_1 * (gross_salary - 1000);
        net_income = gross_salary - tax;
        printf("%.2lf %.2lf %.2lf", gross_salary, tax, net_income);
        return 0;
    }else if(gross_salary >= 2000){
        tax = (gross_salary-1000) * tax_rate_1 + tax_rate_2 * (gross_salary - 2000);
        net_income = gross_salary - tax;
        printf("%.2lf %.2lf %.2lf", gross_salary, tax, net_income);
        return 0;
    }
}
*/



/*
#include <stdio.h>

int main(void) {
    int year, month, day, total_day = 0;
    char year_type;
    int month_days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    scanf("%d %d %d",&year, &month, &day);

    if(year % 400 == 0 || (year % 4 == 0 && year % 100!=0)){
        year_type = 'Y';
    }else{
        year_type = 'N';
    }
    
    for (int i = 1; i < month; i++) {
        total_day += month_days[i];
        if (i == 2 && year_type == 'Y'){
            total_day += 1;
        }
    }
    total_day += day;
    printf("%d\n", total_day);
    return 0;
}
*/



/*
#include <stdio.h>

int main(void) {
    int a, b, c, temp;

    scanf("%d %d %d", &a, &b, &c);

    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    printf("%d %d %d\n", a, b, c);
    return 0;
}
*/