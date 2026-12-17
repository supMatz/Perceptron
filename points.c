#include <stdio.h>
#include <stdlib.h>
#include "points.h"
#define CSV_FORMAT "%d, %d, %d"

/*
 * funzione che carica i punti dal file
 * .csv ad una lista, ritornando la testa al chiamante
 */
List upload_points(const char *file_name) {
  FILE *f;
  Node_t *h;
  Node_t *tmp;

  h = (Node_t*)malloc(sizeof(Node_t));
  tmp = h;
  f = fopen(file_name, "r");

  fscanf(f, CSV_FORMAT, &h->x, &h->y, &h->point_class);
  if(h->next == NULL) {
    while(fscanf(f, CSV_FORMAT, &tmp->next->x, &tmp->next->y, &tmp->next->point_class) == 3) {

    }
  }


  fclose(f);
  return h;
}

void free_list(List h) {
  return;
}
