// 这是什么圆周率计算程序



#include <gmp.h>
#include <stdio.h>
#include <stdlib.h>

static unsigned long get_digits(int argc, char **argv)
{
    char *end;
    unsigned long digits;

    if (argc < 2) {
        return 1000;
    }

    digits = strtoul(argv[1], &end, 10);
    if (*argv[1] == '\0' || *end != '\0' || digits < 1) {
        fprintf(stderr, "用法：%s [小数位数]\n", argv[0]);
        exit(EXIT_FAILURE);
    }
    return digits;
}

int main(int argc, char **argv)
{
    const unsigned long digits = get_digits(argc, argv);
    const unsigned long bits =
        (unsigned long)(digits * 3.32192809488736234787) + 64;
    const unsigned long terms = digits / 14 + 1;
    const char *filename = argc >= 3 ? argv[2] : "pi.txt";

    mpf_t sum, term, multiplier, numerator, denominator;
    mpf_t k_value, sqrt_10005, pi;
    FILE *output;
    char *digits_text;
    mp_exp_t exponent;
    size_t text_length;

    mpf_set_default_prec(bits);
    mpf_inits(sum, term, multiplier, numerator, denominator,
              k_value, sqrt_10005, pi, NULL);

    mpf_set_ui(sum, 13591409);
    mpf_set_ui(multiplier, 1);

    for (unsigned long k = 1; k < terms; ++k) {
        mpf_set_ui(k_value, k);
        mpf_set_ui(numerator, 1);
        mpf_set_ui(denominator, 1);

        /* M(k) = M(k-1) * (6k-5)...(6k) / ((3k-2)(3k-1)(3k)k^3). */
        for (unsigned long i = 1; i <= 6; ++i) {
            mpf_mul_ui(numerator, numerator, 6 * k - 6 + i);
        }
        for (unsigned long i = 1; i <= 3; ++i) {
            mpf_mul_ui(denominator, denominator, 3 * k - 3 + i);
        }
        mpf_mul(denominator, denominator, k_value);
        mpf_mul(denominator, denominator, k_value);
        mpf_mul(denominator, denominator, k_value);

        mpf_mul(multiplier, multiplier, numerator);
        mpf_div(multiplier, multiplier, denominator);
        mpf_set_str(term, "262537412640768000", 10);
        mpf_div(multiplier, multiplier, term);
        mpf_neg(multiplier, multiplier);

        mpf_set_ui(term, 545140134UL);
        mpf_mul(term, term, k_value);
        mpf_add_ui(term, term, 13591409UL);
        mpf_mul(term, term, multiplier);
        mpf_add(sum, sum, term);
    }

    mpf_sqrt_ui(sqrt_10005, 10005);
    mpf_mul_ui(pi, sqrt_10005, 426880);
    mpf_div(pi, pi, sum);

    digits_text = mpf_get_str(NULL, &exponent, 10, digits + 1, pi);
    if (digits_text == NULL) {
        fprintf(stderr, "无法分配结果内存。\n");
        mpf_clears(sum, term, multiplier, numerator, denominator,
                   k_value, sqrt_10005, pi, NULL);
        return EXIT_FAILURE;
    }

    output = fopen(filename, "w");
    if (output == NULL) {
        perror(filename);
        free(digits_text);
        mpf_clears(sum, term, multiplier, numerator, denominator,
                   k_value, sqrt_10005, pi, NULL);
        return EXIT_FAILURE;
    }

    fputc(digits_text[0], output);
    fputc('.', output);
    text_length = digits + 1;
    if (text_length > 1) {
        fwrite(digits_text + 1, 1, text_length - 1, output);
    }
    fputc('\n', output);
    fclose(output);

    free(digits_text);
    mpf_clears(sum, term, multiplier, numerator, denominator,
               k_value, sqrt_10005, pi, NULL);
    printf("已将 %lu 位小数写入 %s\n", digits, filename);
    return EXIT_SUCCESS;
}
