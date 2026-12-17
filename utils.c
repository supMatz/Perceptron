#include <stdio.h>
#include "utils.h"

void clear_console(void) {
    printf("\033[2J\033[H");
    fflush(stdout);
}

void menu(void) {
    printf(MENU);
}
