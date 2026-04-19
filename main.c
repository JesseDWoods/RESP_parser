#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "RESP_parser.h"

void process_input(RESP_list *);


int main(void) {

    char input2[] = "*2\r\n$4\r\nECHO\r\n$3\r\nhey\r\n";

    RESP_list* result2 = parse_list(input2);
    print_list(result2);
    process_input(result2);
    free_list(result2);

    return EXIT_SUCCESS;
}
void  process_input(RESP_list *list) {

    while (list->head != NULL) {
        char tmp[list->head->size];
        for (unsigned int i = 0; i < strlen(tmp); i++) {

            tmp[i] = (char)tolower(list->head->element[i]);
        }
        printf("%s\n", tmp);
        dequeue(list);
    }

}
