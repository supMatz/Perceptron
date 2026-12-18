#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "points.h"
#include "utils.h"

int main (int argc, char *argv[]) {
  int choice;
  List h;

  if (argc < 2) exit(EXIT_FAILURE); /* not enough parameters */
  if(argv[1][0] == '\0') exit(EXIT_FAILURE); /* empty string */

  clear_console();
  do {
    printf(MENU);
    scanf("%d", &choice);

    switch(choice) {
        case 0 : exit(EXIT_SUCCESS); break;
        case 1 :
            h = upload_points(argv[2]);
            if(h == NULL) printf(FILE_NOT_FOUND);
            break;
        case 2 :
            break;
        case 3 :
            break;
        case 4 :
            break;
    }
  } while (choice != 0);
  return 0;
}
