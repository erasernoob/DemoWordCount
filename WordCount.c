#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static void print_usage(const char *program_name) {
    fprintf(stderr, "用法: %s [-c|-w] [input_file_name]\n", program_name);
}

static long count_characters(FILE *file) {
    long count = 0;
    int ch;

    while ((ch = fgetc(file)) != EOF) {
        (void)ch;
        count++;
    }

    return count;
}

static int is_word_delimiter(int ch) {
    return ch == ',' || isspace((unsigned char)ch);
}

static long count_words(FILE *file) {
    long count = 0;
    int ch;
    int in_word = 0;

    while ((ch = fgetc(file)) != EOF) {
        if (is_word_delimiter(ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            count++;
        }
    }

    return count;
}

int main(int argc, char *argv[]) {
    FILE *file;
    long result;

    if (argc != 3) {
        print_usage(argv[0]);
        return EXIT_FAILURE;
    }

    file = fopen(argv[2], "r");
    if (file == NULL) {
        perror("无法打开文件");
        return EXIT_FAILURE;
    }

    if (strcmp(argv[1], "-c") == 0) {
        result = count_characters(file);
        printf("字符数：%ld\n", result);
    } else if (strcmp(argv[1], "-w") == 0) {
        result = count_words(file);
        printf("单词数：%ld\n", result);
    } else {
        print_usage(argv[0]);
        fclose(file);
        return EXIT_FAILURE;
    }

    fclose(file);
    return EXIT_SUCCESS;
}
