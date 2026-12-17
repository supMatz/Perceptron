#include <stdio.h>

void clear_console(void) {
    printf("\033[2J\033[H");
    fflush(stdout);
}

void menu(void) {
    printf("===================");
    printf("0) Exit");
    printf("1) Load points");
    printf("2) Train neuron and print epochs errors");
    printf("3) Print weights, bias and accuracy (correct points / total points)");
    printf("4) Save model");
    printf("===================");
}

int main (int argc, char *argv[]) {
  unsigned short choice;

  clear_console();
  do {
    menu();
  } while (choice != 0);
  return 0;
}
