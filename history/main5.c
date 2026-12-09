//20260928这是课上随手写的数字进制转化与同进制运算程序



#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

// 检查数字是否符合指定进制要求
int isValidNumber(char* number, int base) {
    int i;
    for (i = 0; number[i] != '\0'; i++) {
        char c = number[i];
        int digit;
        
        // 将字符转换为数字值
        if (c >= '0' && c <= '9') {
            digit = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            digit = c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            digit = c - 'a' + 10;
        } else {
            return 0; // 非法字符
        }
        
        // 检查数字是否小于进制数
        if (digit >= base) {
            return 0;
        }
    }
    return 1;
}

// 将字符串形式的数字转换为十进制整数
long long convertToDecimal(char* number, int base) {
    long long result = 0;
    int i;
    
    for (i = 0; number[i] != '\0'; i++) {
        char c = number[i];
        int digit;
        
        if (c >= '0' && c <= '9') {
            digit = c - '0';
        } else if (c >= 'A' && c <= 'F') {
            digit = c - 'A' + 10;
        } else if (c >= 'a' && c <= 'f') {
            digit = c - 'a' + 10;
        } else {
            return -1; // 非法字符
        }
        
        result = result * base + digit;
    }
    
    return result;
}

// 将十进制数转换为指定进制的字符串
void convertFromDecimal(long long decimal, int base, char* result) {
    if (decimal == 0) {
        strcpy(result, "0");
        return;
    }
    
    char temp[65]; // 足够存储64位数字
    int i = 0;
    
    while (decimal > 0) {
        int remainder = decimal % base;
        if (remainder < 10) {
            temp[i] = remainder + '0';
        } else {
            temp[i] = remainder - 10 + 'A';
        }
        decimal /= base;
        i++;
    }
    
    // 反转字符串
    int j;
    for (j = 0; j < i; j++) {
        result[j] = temp[i - 1 - j];
    }
    result[j] = '\0';
}

// 第一个程序：同进制运算程序
void program1() {
    int base;
    char expression[100];
    long long result;
    
    printf("\n");
    printf("╔════════════════════════════════════════════════════════════════╗\n");
    printf("║                   同进制运算程序                                ║\n");
    printf("╠════════════════════════════════════════════════════════════════╣\n");
    printf("║  支持加法、减法、乘法、除法运算                               ║\n");
    printf("╚════════════════════════════════════════════════════════════════╝\n\n");
    
    // 获取进制
    while (1) {
        printf("请输入数字的进制（2-16）：");
        if (scanf("%d", &base) != 1) {
            printf("\n❌ 错误：请输入一个有效的数字！\n");
            while (getchar() != '\n'); // 清空输入缓冲区
            continue;
        }
        
        // 验证进制范围
        if (base < 2 || base > 16) {
            printf("\n❌ 错误：进制必须在2到16之间！\n");
            continue;
        }
        break;
    }
    
    // 获取表达式
    printf("请输入计算表达式（支持 + - * / 运算符）：");
    scanf("%s", expression);
    
    // 简单的表达式解析和计算（这里为了简化，只处理两个数的运算）
    char num1[50], num2[50];
    char operator;
    int pos = 0;
    
    // 解析表达式
    for (int i = 0; expression[i] != '\0'; i++) {
        if (expression[i] == '+' || expression[i] == '-' || expression[i] == '*' || expression[i] == '/') {
            operator = expression[i];
            pos = i;
            break;
        }
    }
    
    // 提取两个数字
    int j = 0;
    for (int i = 0; i < pos; i++) {
        num1[j++] = expression[i];
    }
    num1[j] = '\0';
    
    j = 0;
    for (int i = pos + 1; expression[i] != '\0'; i++) {
        num2[j++] = expression[i];
    }
    num2[j] = '\0';
    
    // 验证数字是否符合进制要求
    if (!isValidNumber(num1, base) || !isValidNumber(num2, base)) {
        printf("\n❌ 错误：输入的数字不符合 %d 进制的要求！\n", base);
        return;
    }
    
    // 转换为十进制进行计算
    long long decimal1 = convertToDecimal(num1, base);
    long long decimal2 = convertToDecimal(num2, base);
    
    // 执行运算
    if (operator == '+') {
        result = decimal1 + decimal2;
    } else if (operator == '-') {
        result = decimal1 - decimal2;
    } else if (operator == '*') {
        result = decimal1 * decimal2;
    } else if (operator == '/') {
        if (decimal2 == 0) {
            printf("\n❌ 错误：除数不能为零！\n");
            return;
        }
        result = decimal1 / decimal2;
    } else {
        printf("\n❌ 错误：不支持的运算符！\n");
        return;
    }
    
    // 获取输出进制
    int outputBase;
    while (1) {
        printf("请输入要输出结果的进制（2-16）：");
        if (scanf("%d", &outputBase) != 1) {
            printf("\n❌ 错误：请输入一个有效的数字！\n");
            while (getchar() != '\n'); // 清空输入缓冲区
            continue;
        }
        
        if (outputBase < 2 || outputBase > 16) {
            printf("\n❌ 错误：进制必须在2到16之间！\n");
            continue;
        }
        break;
    }
    
    // 转换结果到指定进制
    char convertedResult[100];
    convertFromDecimal(result, outputBase, convertedResult);
    
    // 输出结果
    printf("\n");
    printf("╔════════════════════════════════════════════════════════════════╗\n");
    printf("║                          计算结果                              ║\n");
    printf("╠════════════════════════════════════════════════════════════════╣\n");
    printf("║  表达式：%s = %lld (十进制)                                    ║\n", expression, result);
    printf("║  结果转换为 %d 进制：%s                                       ║\n", outputBase, convertedResult);
    printf("╚════════════════════════════════════════════════════════════════╝\n");
}

// 第二个程序：进制转换程序
void program2() {
    int originalBase, targetBase;
    char number[100];
    long long decimalValue;
    char convertedNumber[100];
    
    printf("\n");
    printf("╔════════════════════════════════════════════════════════════════╗\n");
    printf("║                     进制转换程序                                ║\n");
    printf("╠════════════════════════════════════════════════════════════════╣\n");
    printf("║  支持 2 进制到 16 进制之间的任意进制转换                       ║\n");
    printf("║  支持大写字母 A-F 和小写字母 a-f 表示 10-15                   ║\n");
    printf("╚════════════════════════════════════════════════════════════════╝\n\n");
    
    // 获取原始进制
    while (1) {
        printf("请输入数字的进制（2-16）：");
        if (scanf("%d", &originalBase) != 1) {
            printf("\n❌ 错误：请输入一个有效的数字！\n");
            while (getchar() != '\n'); // 清空输入缓冲区
            continue;
        }
        
        // 验证进制范围
        if (originalBase < 2 || originalBase > 16) {
            printf("\n❌ 错误：进制必须在2到16之间！\n");
            continue;
        }
        break;
    }
    
    // 获取数字
    printf("请输入该进制下的数字：");
    scanf("%s", number);
    
    // 验证输入的数字是否符合进制要求
    if (!isValidNumber(number, originalBase)) {
        printf("\n❌ 错误：输入的数字 '%s' 不符合 %d 进制的要求！\n", number, originalBase);
        return;
    }
    
    // 转换为十进制
    decimalValue = convertToDecimal(number, originalBase);
    printf("\n✅ 输入数字验证通过！");
    printf("\n📊 数字 '%s' 在十进制中是：%lld\n", number, decimalValue);
    
    // 获取目标进制
    while (1) {
        printf("\n请输入要转换到的进制（2-16）：");
        if (scanf("%d", &targetBase) != 1) {
            printf("\n❌ 错误：请输入一个有效的数字！\n");
            while (getchar() != '\n'); // 清空输入缓冲区
            continue;
        }
        
        // 验证目标进制范围
        if (targetBase < 2 || targetBase > 16) {
            printf("\n❌ 错误：进制必须在2到16之间！\n");
            continue;
        }
        break;
    }
    
    // 转换为目标进制
    convertFromDecimal(decimalValue, targetBase, convertedNumber);
    
    // 输出结果
    printf("\n");
    printf("╔════════════════════════════════════════════════════════════════╗\n");
    printf("║                          转换结果                              ║\n");
    printf("╠════════════════════════════════════════════════════════════════╣\n");
    printf("║  原始数字：%s (%d 进制)                                        ║\n", number, originalBase);
    printf("║  转换结果：%s (%d 进制)                                        ║\n", convertedNumber, targetBase);
    printf("╚════════════════════════════════════════════════════════════════╝\n");
}

// 主菜单程序
void mainMenu() {
    int choice;
    
    while (1) {
        printf("╔════════════════════════════════════════════════════════════════╗\n");
        printf("║                    进制程序选择器                              ║\n");
        printf("╠════════════════════════════════════════════════════════════════╣\n");
        printf("║  请选择要运行的程序：                                          ║\n");
        printf("║  [1] 同进制运算程序                                            ║\n");
        printf("║  [2] 进制转换程序                                              ║\n");
        printf("╚════════════════════════════════════════════════════════════════╝\n\n");
        
        printf("请输入选择（1 或 2）：");
        if (scanf("%d", &choice) != 1) {
            printf("\n❌ 错误：请输入一个有效的数字！\n");
            while (getchar() != '\n'); // 清空输入缓冲区
            continue;
        }
        
        switch (choice) {
            case 1:
                program1();
                break;
            case 2:
                program2();
                break;
            default:
                printf("\n❌ 错误：无效的选择！\n");
                continue;
        }
        break;
    }
}

int main() {
    mainMenu();
    return 0;
}