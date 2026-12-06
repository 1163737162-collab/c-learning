#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char *line = NULL;
    size_t capacity = 0;
    ssize_t length;
    const char quit_command[] = "quit";
    const size_t quit_length = sizeof quit_command - 1;

    while ((length = getline(&line, &capacity, stdin)) >= 0) {
        size_t start = 0;
        size_t end = (size_t)length;

        if (end > 0 && line[end - 1] == '\n') {
            end--;
        }
        while (start < end && (line[start] == ' ' || line[start] == '\t')) {
            start++;
        }
        while (start < end && (line[end - 1] == ' ' || line[end - 1] == '\t')) {
            end--;
        }

        if (start == end) {
            continue;
        }
        if (end - start == quit_length && memcmp(line + start, quit_command, quit_length) == 0) {
            break;
        }
        puts("无效命令");
    }

    free(line);
    if (length < 0 && !feof(stdin)) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
