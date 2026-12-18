#ifndef UTILS_H
#define UTILS_H
#define FILE_NOT_FOUND "[ERROR]: File not found! Please specify another file."
#define MENU \
    "============================================================================\n" \
    "0) Exit\n" \
    "1) Load points\n" \
    "2) Train neuron and print epochs errors\n" \
    "3) Print weights, bias and accuracy (correct points / total points)\n" \
    "4) Save model\n" \
    "============================================================================\n"
#include <stdio.h>

static inline void clear_console(void) {
  printf("\033[2J\033[H");
  fflush(stdout);
}

static inline void menu(void) {
  printf(MENU);
}

#endif
