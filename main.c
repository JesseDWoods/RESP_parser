#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct [[maybe_unused]] RESP_element {
    char* element;
    size_t size;
    struct RESP_element* next;
} RESP_element;
typedef struct [[maybe_unused]] RESP_list {
    RESP_element* head;
    size_t size;
}RESP_list;
RESP_element* parse_element(const char*);
RESP_list* parse_list(const char*);
int main(void) {
    constexpr char input[13] = "$5\r\nJesse\r\n";
    const RESP_element *result = parse_element(input);
    printf("%s\n", result->element);
    return EXIT_SUCCESS;
}

RESP_element* parse_element(const char* input) {
    RESP_element* res = malloc(sizeof *res);
    if (res == NULL) return nullptr;

    if (input == NULL) {
        printf("error: input null\n");
        free(res);
        return nullptr;
    } else if (input[0] != '$') {
        printf("error: input not a valid input\n");
        free(res);
        return nullptr;
    } else {
        char *i;
        const long count = strtol(input + 1, &i, 10);

        res->element = malloc((size_t)count + 1);
        if (res->element == NULL) {
            free(res);
            return nullptr;
        }

        strncpy(res->element, i + 2, (size_t)count);
        res->element[count] = '\0';
        res->size = (size_t)count;
        res->next = nullptr;                                                                                                                                        ;
    }

    return res;
}
RESP_list* process_list(const char* input) {
    RESP_list *res = malloc(sizeof(RESP_list));
    if (res == NULL) return nullptr;
    if (input == NULL) {
        printf("error: input null\n");
        free(res);
        return nullptr;
    }
    else if (input[0] != '*') {
        printf("error: input not a valid input\n");
        free(res);
        return nullptr;
    }

    return res;
};
